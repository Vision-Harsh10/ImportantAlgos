#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
vector<vector<int>>adj;

int bfs(int u , int n){
    vector<int>dist(n+1,-1);
    dist[u] = 0;
    queue<int>q;
    q.push(u);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for(auto child : adj[node]){
            if(dist[child] == -1){
                dist[child] = dist[node] + 1;
                q.push(child);
            }
        }
    }
    int sum = 0;
    for(int i=1;i<=n;i++) {
        // cout << dist[i] << " ";
        sum += dist[i];
    }

    return sum;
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
    vector<int> temp;
    int val = 0;
    for(int i=1;i<=n;i++){
       val =  bfs(i,n);
       temp.push_back(val);
    }
     for(int i=0;i<n;i++) 
     cout << temp[i] << " "; 
}