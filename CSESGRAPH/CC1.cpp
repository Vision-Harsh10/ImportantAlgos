#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9 + 7;

bool coloring(int node, int col, vector<int>&vis, vector<vector<int>>& adj){
    vis[node] = col;
    
    for(auto it : adj[node]){
        if(!vis[it]){
            if(!coloring(it, (col == 1) ? 2 : 1, vis, adj)){
                return false;
            }
        }
        else if(vis[it] == col){
            return false;
        }
    }
    return true; 
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    
    vector<int> vis(n + 1, 0);
    bool isPossible = true;
    
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            if(!coloring(i, 1, vis, adj)){
                isPossible = false;
                break;
            }
        }
    }
    
    if(!isPossible){
        cout << "IMPOSSIBLE" << endl;
    }
    else{
        for(int i = 1; i <= n; i++){
            cout << vis[i] << " ";
        }
        cout << endl;
    }
    
    return 0;
}