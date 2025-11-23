#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9 + 7;

int getCount(int N, vector<string>& s) 
{ 
    map<vector<int>, int> mp;  // stores parity vector frequency
    int ans = 0; 

    for (int i = 0; i < N; i++) { 
        vector<int> a(26, 0);  // initialize frequency parity vector

        // Step 1: count frequencies of each char
        for (char c : s[i]) 
            a[c - 'a']++;

        // Step 2: take mod 2 to convert to parity (0 or 1)
        for (int j = 0; j < 26; j++) 
            a[j] %= 2;

        // Step 3: add number of previous strings with SAME parity
        ans += mp[a];

        // Step 4: check for strings differing by ONE bit
        for (int j = 0; j < 26; j++) { 
            vector<int> changedCount = a;
            changedCount[j] ^= 1; // flip one bit (0→1 or 1→0)
            ans += mp[changedCount];
        }

        // Step 5: record current parity
        mp[a]++; 
    }

    return ans; 
} 
