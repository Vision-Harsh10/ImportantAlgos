//Given a string s and indices i and j . find the hash of the substring 
// s[i....j]

#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
const int m = 1e9+9;
const int p = 31;

long long compute_hash(string s ,int l , int r, vector<long long>powers){
    long long hash = 0;
    int power = 1;
    for(int i=l;i<=r;i++){
        hash = (hash + (s[i]-'a'+1)*power)%m; 
        power = (power*p)%m;
    }
    return hash;
}
int main(){
    string str;
    cin >> str;
    int n = str.size();
    int l , r;
    cin >> l >> r;
    vector<long long> powers(n);
    powers[0] = 1;
    for(int i = 1;i<n;i++){
        powers[i] = (powers[i-1]*p)%m;
    }
    long long x0_r = compute_hash(str,0,r,powers);
    long long x0_lminus1 = compute_hash(str,0,l-1,powers);
    int i = r-l+1;
    long long xl_r = (long long)(x0_r - x0_lminus1)/(long long) powers[i];
    cout << xl_r << endl;
}
