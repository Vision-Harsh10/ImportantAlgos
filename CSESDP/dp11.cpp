#include<bits/stdc++.h> // revise
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n , m;
    cin >>n>>m;
    
    vector<vector<int>>dp(n+1,vector<int>(m+1,1e9+7));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i == j){
            dp[i][j] = 0;
            continue;
            } // base condition
            // for vertical cuts
            for(int v=1 ; v<=i-1 ; v++)
            dp[i][j] = min(dp[i][j],dp[v][j] + dp[i-v][j] + 1);

            // for horizontal cuts
            for(int h=1; h<=j-1 ; h++)
            dp[i][j] = min(dp[i][j],dp[i][h] + dp[i][j-h] + 1); 
        }
    }
    cout << dp[n][m] << endl;
}