#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
void solve(){
    int n;
    cin >> n;
    // vector<int>arr(n);
    long long arr[n];
    for(auto &it : arr) cin >> it;
    long long ans = 0;
    for(int i=1;i<=60;i++){
        long long k = 1LL << i;
        unordered_set<long long> st;
        for(int ind=0;ind<n;ind++){
            st.insert(arr[ind]%k );
        }
        if(st.size() == 2){
            ans = k;
            break;
        }
    }
    cout << ans << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}