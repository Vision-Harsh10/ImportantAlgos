#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
void solve(){
    string s;
    cin >> s;
    if(s.size() <= 2) cout << 0 << endl;
    int cnt = 0;
    for(int i = 0;i<s.length()-2;){
        if(s[i] == s[i+1] && s[i+1] == s[i+2]){
            cnt ++;
            i = i + 3;
        }
        else{
            i++;
        }
    }
    cout << cnt << endl;
}
 
int main(){
int t;
cin >> t;
while(t--){
solve();
}
return 0;
}