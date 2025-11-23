#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

void generatelcs(int i,int j , vector<int>&n1 , vector<int>&n2, vector<vector<int>>&dp, vector<int>&result){
    if(i==0 || j==0) return;

    if(n1[i-1] == n2[j-1]) {
        result.push_back(n1[i-1]);
        generatelcs(i-1,j-1,n1,n2,dp,result);
    }
    else{
        // Choose the direction that led to the optimal solution
        if(dp[i-1][j] > dp[i][j-1]){
            generatelcs(i-1,j,n1,n2,dp,result);
        }
        else{
            generatelcs(i,j-1,n1,n2,dp,result);
        }
    }
}

// int lcs(int i , int j , vector<int>&nums1 , vector<int>&nums2 , vector<vector<int>>&dp){
//     if(i==0 || j == 0) return 0;
//     if(dp[i][j] != -1) return dp[i][j];

//     if(nums1[i-1] == nums2[j-1]) {
//         dp[i][j] = 1 + lcs(i-1,j-1,nums1,nums2,dp);
//     } else {
//         dp[i][j] = max(lcs(i-1,j,nums1,nums2,dp) , lcs(i,j-1,nums1,nums2,dp));
//     }
//     return dp[i][j];
// }
 
int main(){
    int n , m ;
    cin >> n >> m;
    vector<int> nums1(n);
    vector<int> nums2(m);
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));
    for(auto &it : nums1) cin >> it;
    for(auto &it : nums2) cin >> it;

    // Base cases: dp[0][j] = 0 and dp[i][0] = 0 are already initialized
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(nums1[i-1] == nums2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }
            else {
                dp[i][j] = max(dp[i-1][j] , dp[i][j-1]);
            }
        }
    }
    cout << dp[n][m] << endl;
    vector<int> result;
    generatelcs(n,m,nums1,nums2,dp,result);
    reverse(result.begin(), result.end());
    
    for(auto &it : result){
        cout << it << " ";
    }
    cout << "\n" ;
}
