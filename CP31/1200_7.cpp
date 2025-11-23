#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
void solve(){
    int n , m ;
    cin >> n >> m;
    vector<vector<long long>> mat(m,vector<long long>(n));
    for(int j=0;j<n;j++){
        for(int i=0;i<m;i++){
            cin >> mat[i][j];
        }
    }

    for(int i=0;i<m;i++){
        sort(mat[i].begin(),mat[i].end());
    }

    long long ans = 0;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            ans -= (mat[i][j])*(n-j-1)*1LL;
            ans += (mat[i][j])*(j)*1LL;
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