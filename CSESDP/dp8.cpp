#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n , m;
    cin >> n >> m;
    vector<int>x(n);
    for(auto &it : x) cin >> it;
    vector<long long> dp(m + 1, 0);
    if (x[0] == 0) {
        for (int j = 1; j <= m; ++j) {
            dp[j] = 1;
        }
    } else {
        dp[x[0]] = 1;
    }

    for(int i=1;i<n;i++){
    vector<long long>new_dp(m+1,0);
    long long curr_val = x[i];
        for(int j=1;j<=m;j++){
            if (curr_val != 0 && curr_val != j) {
                continue;
            }
            if(j-1 >=1){
                new_dp[j] = (dp[j-1] + new_dp[j])%mod;
            }
            new_dp[j] = (new_dp[j] + dp[j])%mod;
            if(j+1<=m){
                new_dp[j] = (new_dp[j] + dp[j+1])%mod;
            }
        }
        dp = new_dp;
    }

    long long total_ways = 0;
    for(auto &it : dp){
        total_ways += it;
    }
    cout << (total_ways)%mod << endl;
}