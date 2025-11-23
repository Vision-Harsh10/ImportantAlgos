#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

int solve(int prev ,  int i , int n , vector<int>&seq,vector<vector<int>>&dp){
    if(i == n) return 0;
    
    int dpIndex = prev + 1; // Handle -1 case by shifting indices
    if(dp[i][dpIndex] != -1) return dp[i][dpIndex];

    dp[i][dpIndex] = solve(prev,i+1,n,seq,dp);
    
    // Take current element if it forms increasing sequence
    if(prev == -1 || seq[i] > seq[prev]){
        dp[i][dpIndex] = max(dp[i][dpIndex] , 1 + solve(i,i+1,n,seq,dp));
    }
    return dp[i][dpIndex];
} 
int main(){
    int n;
    cin >> n;
    vector<int> seq(n);
    vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
    for(int i=0;i<n;i++){
        cin >> seq[i];
    }
    cout << solve(-1,0,n,seq,dp) << endl;
}
