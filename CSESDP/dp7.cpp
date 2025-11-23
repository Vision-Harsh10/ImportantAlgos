// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long
// #define MOD 100000000

// tle 
// int helper(int n ,  int wt , vector<int>&pages , vector<int>&prices, vector<vector<int>>&dp){
//     if(wt == 0 || n == 0) return 0;

//     if(dp[n][wt] != -1) return dp[n][wt];

//     if(prices[n-1] <= wt){
//         dp[n][wt] = max( pages[n-1]+helper(n-1,wt-prices[n-1],pages,prices,dp) , helper(n-1,wt,pages,prices,dp));
//     }
//     else if(prices[n-1]>wt)
//     dp[n][wt] = helper(n-1,wt,pages,prices,dp);

//     return dp[n][wt];
// }
// int main(){
//     int n , x;
//     cin >> n >> x;

//     vector<int> pages(n);
//     vector<int> prices(n);
//     vector<vector<int>> dp(n+1,vector<int>(x+1,-1));

//     for(int i=0;i<n;i++){
//         cin >> prices[i];
//     }
//     for(int i=0;i<n;i++){
//         cin >> pages[i];
//     }
//     cout << helper(n,x,pages,prices,dp) << endl;
// }

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 100000000
 
int main(){
     int n , x;
    cin >> n >> x;

    vector<int> pages(n);
    vector<int> prices(n);
    vector<vector<int>> dp(n+1,vector<int>(x+1,0));

    for(int i=0;i<n;i++){
        cin >> prices[i];
    }
    for(int i=0;i<n;i++){
        cin >> pages[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=x;j++){
            dp[i][j] = dp[i-1][j]; // not take condition

             if(prices[i-1] <= j){
                dp[i][j] = max(pages[i-1] + dp[i-1][j-prices[i-1]], dp[i-1][j]);
            }
        }
    }
    cout << dp[n][x] << endl;
}