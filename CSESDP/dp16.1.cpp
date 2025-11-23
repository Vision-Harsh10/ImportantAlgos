#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n ;
     cin >> n;
     vector<int>seq(n);
     for(auto &it : seq) cin >> it;

     vector<vector<int>> dp(n+1,vector<int>(n+2,0));

     // Base case: when ind == n, LIS length is 0
     for(int prev = 0; prev <= n; prev++){
        dp[n][prev] = 0;
     }

     for(int ind = n-1 ;ind >= 0; ind--){
        for(int prev = ind; prev >= 0; prev--){
            // Don't take current element
            dp[ind][prev] = dp[ind+1][prev];

            // Take current element if it forms increasing sequence
            if(prev == 0 || seq[ind] > seq[prev-1]){
                dp[ind][prev] = max(dp[ind][prev] , 1 + dp[ind+1][ind+1]);
            }
        }
     }
    cout << dp[0][0] << endl;
}