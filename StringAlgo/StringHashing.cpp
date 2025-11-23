#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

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
    string s1,s2 ,s3;
    cin >> s1 >> s2 >> s3;
     // (Summation of (s[i]*p^i)) for all i = 0 , 1 ,2 ...... n-1
    int hashed_string1 = compute_hash(s1);
    int hashed_string2 = compute_hash(s2);
    int hashed_string3 = compute_hash(s3);
    cout << hashed_string1 << endl;
    cout << hashed_string2 << endl;
    // cout << hashed_string3 << endl;

    cout << (abs(hashed_string1-hashed_string2))/(31*31) << endl;

    // cout << hashed_string << endl;
}