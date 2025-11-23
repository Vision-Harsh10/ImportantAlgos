#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

void topo(int node , vector<int>&vis ,stack<int>&stk, vector<vector<pair<int,int>>>&adj){
    vis[node] = 1;
    for(auto it : adj[node]){
        if(!vis[it.first]){
            topo(it.first,vis,stk,adj);
        }
    }
    stk.push(node);
}
int main(){
    int n , m;
    cin >> n >> m;
    vector<vector<pair<int,int>>>adj(n);
    for(int i=0;i<n;i++){
        int u , v , w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
    }
    vector<int>vis(n,0);
    stack<int>stk;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            topo(i , vis,stk, adj);
        }
    }
    vector<int>distance(n,1e9+7);
    int top_val = stk.top();
    distance[top_val] = 0;
    while(!stk.empty()){
        int node = stk.top();
        stk.pop();

        for(auto &[ngbrNode,wt] : adj[node]){
            if(distance[node] + wt < distance[ngbrNode]){
                distance[ngbrNode] = distance[node] + wt;
            }
        }
    }
    for(auto &it : distance){
        cout << it << " ";
    }
}