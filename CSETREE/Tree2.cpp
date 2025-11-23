#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

vector<bool> matched;
vector<vector<int>>adj;
int is_matching = 0;

void dfs(int u , int p){
    for(auto v : adj[u]){
        if(p!=v){
        dfs(v , u);
        }
    }

     if(!matched[u] && p !=0 && !matched[p]){
            matched[u] = true;
            matched[p] = true;
            is_matching += 1;
        }
}
int main(){
    int n;
    cin >> n;
    if (n <= 1) {
        cout << 0 << endl;
        return 0;
    }
    adj.resize(n + 1);
    matched.resize(n + 1, false);
    for(int i=0;i<n-1;i++){
        int u , v ;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    dfs(1,0);
    cout <<is_matching<<endl;
}