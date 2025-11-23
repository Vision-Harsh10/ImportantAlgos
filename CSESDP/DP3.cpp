#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
int helper(int size , int sum , vector<int>&dp , vector<int>&coins){
    if(sum == 0) return 1;
    if(sum < 0) return 0;

    if(dp[sum] != -1) return dp[sum];
    int res = 0;
    for(auto c : coins){
        res  = (res%MOD + helper(size,sum-c,dp,coins)%MOD)%MOD;
        // if(res != maxi){
        //     res = min(1+temp,res);
        // }
    }
    return dp[sum] = res;
}

int main(){
    int n , x ;
    cin >> n >> x;
    vector<int> c(n);
    for(auto &it : c){
        cin >> it;
    }
    vector<int> dp(x+1,-1);
    int ans = helper(n,x,dp,c);
    cout << ans << endl;

}