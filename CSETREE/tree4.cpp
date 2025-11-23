#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
vector<vector<int>>adj;

vector<int> bfs(int u,int n){
    vector<int> dist(n+1,-1);
    dist[u]=0;
    queue<int>q;
    q.push(u);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for(auto child : adj[node]){
            if(dist[child] == -1){
            dist[child] = 1 + dist[node];
            q.push(child);
            }
        }
    }
    return dist;
}
 
int main(){
    int n;
    cin >> n;
    adj.resize(n + 1);

    for(int i=0;i<n-1;i++){
        int u , v ;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> d1 = bfs(1,n);
    int u = max_element(d1.begin(),d1.end()) - d1.begin();

    vector<int> du = bfs(u,n);
    int v = max_element(du.begin(),du.end()) - du.begin();

    vector<int> dv = bfs(v,n);
    for(int i=1;i<=n;i++){
        cout << max(du[i],dv[i]) << " ";
    }
}
