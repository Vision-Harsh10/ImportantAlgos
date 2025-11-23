#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;

int main(){
    int n , k;
    cin >> n >> k;
    vector<int> coins(n);
    for(auto &it : coins) cin >> it;

    vector<int> dp(k+1,0);

    dp[0] = 1;

    for(int i=0;i<n;i++){
        for(int j=coins[i] ;j<=k;j++){
            dp[j] = (dp[j]%mod + dp[j-coins[i]]%mod)%mod;
        }
    }
    cout << dp[k] << endl;
}