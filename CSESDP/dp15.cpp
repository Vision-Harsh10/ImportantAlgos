#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

ll solve(ll i , ll target, vector<vector<ll>>&dp){
    if(i==0 || target < 0) return 0;
    if(target == 0) return 1;

    if(dp[i][target] != -1) return dp[i][target];
    // exclude 
    ll exclude = solve(i-1,target,dp);

    // include
   ll include  = solve(i-1,target-i,dp);

    return dp[i][target] = (include + exclude)%mod;

}
 
int main(){
    ll n;
    cin>>n;

    ll total_sum = n*(n+1)/2;
    ll target = total_sum/2;
    vector<vector<ll>>dp(n+1,vector<ll>(target+1,-1));
    ll result = 0;
    if(total_sum%2 != 0) {cout << 0 << endl; return 0;}
    else {
        result = solve(n,target ,dp);
    }
    cout << result << endl;
}
