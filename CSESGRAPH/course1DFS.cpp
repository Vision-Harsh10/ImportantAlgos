#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9 + 7;
stack<int> st;
void dfs(int node, vector<bool> &vis, vector<vector<int>> &adj)
{
    vis[node] = true;

    for (auto ngbrnode : adj[node])
    {
        if (!vis[ngbrnode])
        {
            dfs(ngbrnode, vis, adj);
        }
    }
    st.push(node);
}

int main()
{
    int m, V;
    cin >> m >> V;

    vector<vector<int>> adj(m + 1);
    while (V--)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }
    vector<bool> vis(m + 1, false);
    vector<int> ans;
    for (int i = 1; i <= m; i++)
    {
        if (!vis[i])
        {
            dfs(i, vis, adj);
        }
    }
        while (!st.empty())
        {
            int u = st.top();
            st.pop();
            ans.push_back(u);
        }

        for (auto it : ans)
        {
            cout << it << " ";
        }
    cout << endl;
    return 0;
}