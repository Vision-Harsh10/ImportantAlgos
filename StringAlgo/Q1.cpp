// Find number of unique strings

#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
// int main(){
//     int n = 6;
//     vector<string> str(n); // aa , ab , aa , b , cc , aa
//     for(int i = 0; i < n; i++) {
//     cin >> str[i];
// }
//     // Brute Force 
//    unordered_map<string , int> mp;
//    for(auto it : str){
//     if(mp.find(it) == mp.end()){
//         mp[it]++;
//     } 
//    }
//    cout << mp.size() ;
// }
long long compute_hash(string s){
   const int p = 31;
   const int m = 1e9+9;
   long long hash_value = 0;
   long long p_power = 1;

   for(char c : s){
    hash_value = (hash_value + (c-'a'+1)*p_power)%m;
    p_power = (p_power*p)%m;
   }
   return hash_value;
}
int main(){
    int n = 6;
    vector<string> str(n); // aa , ab , aa , b , cc , aa
    for(int i = 0; i < n; i++) {
    cin >> str[i];
    }

    vector<int>hashes(n);
    for(int i=0;i<n;i++){
        hashes[i] = compute_hash(str[i]);
    }
    sort(hashes.begin() , hashes.end());
    int distinct = 0;
    for(int i=0;i<n;i++){
        if(i == 0 || hashes[i-1] != hashes[i]){ 
            distinct ++;
        }
    }
    cout << distinct << endl;
}