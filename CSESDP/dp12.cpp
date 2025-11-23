#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
void helper(int i,int j , int n, vector<vector<char>>&grid , vector<string>&str , string &ch){
    if(i >= n || j >= n) return;  // Out of bounds check
    
    ch += grid[i][j];  // Add current character
    
    if(i == n-1 && j == n-1){
        str.push_back(ch);
        ch.pop_back();  // Backtrack
        return;
    }

    helper(i,j+1,n,grid,str,ch);  // Move right
    helper(i+1,j,n,grid,str,ch);  // Move down
    
    ch.pop_back();  // Backtrack
}
 
int main(){
    int n ;
    cin >> n;
    vector<vector<char>> grid(n+1,vector<char>(n+1));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> grid[i][j];
        }
    }
    vector<string>str;
    string ch ="";

    helper(0,0,n,grid,str,ch);

    for(auto it : str){
        cout << it << endl;
    }
    

}