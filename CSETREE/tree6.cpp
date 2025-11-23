#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 1e9 + 7;

const ll N = 2e5 + 5;
ll DP[N];   // dp[node] = sum of distances from node to all nodes in its subtree
ll sz[N]; // sz[node] = sz of subtree rooted at node
ll n;  
vector<vector<ll>> adj;

void dfs1(ll node, ll parent)
{
    sz[node] = 1;
    DP[node] = 0;
    for (auto child : adj[node])
    {
        if (child != parent)
        {
            dfs1(child, node);
            sz[node] += sz[child];
            DP[node] += sz[child] + DP[child];
        }
    }
}

void dfs2(ll node, ll parent)
{
    for (auto child : adj[node])
    {
        if (child != parent)
        {
            DP[child] = DP[node]  - sz[child] + (n-sz[child]) ;
            dfs2(child,node);
        }
    }
}
int main()
{
    cin >> n;
    adj.resize(n + 1);

    for (ll i = 0; i < n - 1; i++)
    {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs1(1, -1);
    dfs2(1, -1);
    for (ll i = 1; i <= n; ++i) {
        cout << DP[i] << " ";
    }
    cout << endl;
}