#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n , m , q;
    cin >> n >> m >> q;
    vector<vector<int>>mat(n+1,vector<int>(n+1));

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
             if( i == j ) continue;
            mat[i][j] = LLONG_MAX;
        }
    }
    for(int i=0;i<m;i++){
        int a , b , c;
        cin >> a >> b >> c;
        mat[a][b] = min(mat[a][b],c);
        mat[b][a] = min(mat[b][a],c);
    }
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                mat[i][j] = min(mat[i][j], mat[i][k] + mat[k][j]);
            }
        }

    }
    while(q--){
        int u , v;
        cin >> u >> v;
        cout << mat[u][v] << endl;
        if(mat[u][v] == LLONG_MAX){
            cout << -1 << endl;
        }
    }
}