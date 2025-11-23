#include<bits/stdc++.h>
using namespace std;
const int maxi = 1e9;
int helper(int size , int sum , vector<int>&dp , vector<int>&coins){
    if(sum == 0) return 0;
    if(sum < 0) return maxi;

    if(dp[sum] != -1) return dp[sum];
    int res = maxi;
    for(auto &c : coins){
        int temp = helper(size,sum-c,dp,coins);
        if(res != maxi){
            res = min(1+temp,res);
        }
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
    if(ans == maxi) cout << -1 << endl;
    else cout << ans << endl;

}