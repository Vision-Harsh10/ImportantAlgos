#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    string s1;
    cin >> s1;

    string s2;
    cin >> s2;

    int n = s1.size();
    int m = s2.size();

    vector<vector<int>> dp(n+1,vector<int>(m+1,0));
    dp[0][0] = 0;
     for(int r=0 ; r<=n ; r++){
        dp[r][0] = r;
     }
     for(int c=0 ; c<=m ; c++){
        dp[0][c] = c;
     }
     for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1] == s2[j-1]) {
                dp[i][j] = dp[i-1][j-1];
            }else
            dp[i][j] = 1 + min({dp[i-1][j] , dp[i-1][j-1], dp[i][j-1]});
        }
     }
     cout << dp[n][m] << endl;
}
