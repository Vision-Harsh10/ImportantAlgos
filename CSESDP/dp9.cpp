#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
// int ans = 0;
int helper(int i , int j , string str1 , string str2 , vector<vector<int>>&dp){
    if(i<0) return j+1;
    if(j<0) return i+1;

    if(dp[i][j] != -1) return dp[i][j];

    if(str1[i] == str2[j]){
        return helper(i-1,j-1,str1,str2,dp);
    }
    int insert = 1 + helper(i,j-1,str1,str2,dp);    
    int replace = 1 + helper(i-1,j-1,str1,str2,dp); 
    int del = 1 + helper(i-1,j,str1,str2,dp);       

    return dp[i][j] = min(insert, min(replace, del));
}
 
int main(){
    string s1;
    cin >> s1;

    string s2;
    cin >> s2;

    int n = s1.size();
    int m = s2.size();

    vector<vector<int>> dp(n+1,vector<int>(m+1,-1));

    cout << helper(n-1,m-1,s1,s2,dp) << endl;

}
