#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

vector<vector<int>>adj;
vector<int> farthestNode(int u,int n){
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
    vector<int> temp ;
    temp = farthestNode(1,n);
    int far = max_element(temp.begin(),temp.end()) - temp.begin();
    temp = farthestNode(far,n);
    int ans = *max_element(temp.begin(),temp.end());
    cout << ans << endl;
}
