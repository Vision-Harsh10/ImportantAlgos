#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;


vector<int> preComputeLPS(string str){
    int n = str.length();
    int len = 0;
    int i = 1;
    vector<int>lps(n);
    while(i<n){
        if(str[i] == str[len]){
            len++;
            lps[i] = len;
            i++;
        }
        else{
            if(len != 0){
                len = lps[len - 1]; // fallback
            }else{
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}
 
int main(){
    string str;
    cin >> str;
   vector<int> ans = preComputeLPS(str);
   for(auto it : ans) cout << it << " ";
}