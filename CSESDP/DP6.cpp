// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long
// #define MOD 1e9+7

// const int mod = 1e9+7;
// int helper(int i, int j , int n,  vector<vector<char>> &grid,vector<vector<int>>&dp){
//     if(i>= n || j>= n || grid[i][j] == '*') return 0;
//     if(i==n-1 && j == n-1) return 1;

//     if(dp[i][j] != -1) return dp[i][j];

//     int left =  helper(i+1,j,n,grid,dp);
//     int right = helper(i,j+1,n,grid,dp);

//     return dp[i][j] = (left + right)%mod;
// }

// int main(){
//     int n;
//     cin >> n;
//     vector<vector<char>> grid(n,vector<char>(n));
//     vector<vector<int>> dp(n,vector<int>(n,-1));
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             cin >> grid[i][j];
//         }
//     }
//    cout << helper(0,0,n,grid,dp) << endl;
// }

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 100000000

const int mod = 1e9+7;
int main(){
    int n;
    cin >> n;
    vector<vector<char>> grid(n,vector<char>(n));
    vector<vector<int>> dp(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> grid[i][j];
        }
    }
    for(int i=0;i<n;i++){
        if(grid[i][0] == '*')
         break;

        dp[i][0] = 1;
    }
    for(int i=0;i<n;i++){
        if(grid[0][i] == '*')
        break;

        dp[0][i] = 1;
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            if(grid[i][j] == '*') continue;
            dp[i][j] = (dp[i-1][j] + dp[i][j-1])%mod;
        }
    }
    cout << dp[n-1][n-1] << endl;
}