#include<bits/stdc++.h>
using namespace std;

const int mod = 1e9+7;

int helper(int num,vector<int>&dp){
    if(dp[num] != 0){
        return dp[num];
    }
    for(int i = 1 ;i<=6 ;i++){
        if(num-i>=0){
        dp[num] = (dp[num]%mod + helper(num-i,dp)%mod)%mod;
        }
    }
    return dp[num];
}
int main(){
    int n;
    cin >> n;
    vector<int>dp(n+1,0);
    dp[0] = 1;
    if(n >= 1) dp[1] = 1;

    cout << helper(n,dp) << endl;
}