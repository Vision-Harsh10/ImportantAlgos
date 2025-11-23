#include <bits/stdc++.h>
using namespace std;
#define ll long long

struct Edge {
    int u, v;
    ll w;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<Edge> edges(m);
    for (int i = 0; i < m; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    const ll NEG_INF = -4e18;
    vector<ll> dist(n + 1, NEG_INF);
    dist[1] = 0;

    // Bellman-Ford (n-1) relaxations
    for (int i = 1; i <= n - 1; i++) {
        for (auto &e : edges) {
            if (dist[e.u] == NEG_INF) continue;
            if (dist[e.u] + e.w > dist[e.v]) {
                dist[e.v] = dist[e.u] + e.w;
            }
        }
    }

    // Detect positive cycles
    vector<int> affected(n + 1, 0);
    for (auto &e : edges) {
        if (dist[e.u] == NEG_INF) continue;
        if (dist[e.u] + e.w > dist[e.v]) {
            affected[e.v] = 1;
        }
    }

    // Build adjacency for reachability check
    vector<vector<int>> adj(n + 1);
    for (auto &e : edges) {
        adj[e.u].push_back(e.v);
    }

    // BFS/DFS from affected nodes
    vector<int> vis(n + 1, 0);
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (affected[i]) {
            q.push(i);
            vis[i] = 1;
        }
    }

    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (!vis[v]) {
                vis[v] = 1;
                q.push(v);
            }
        }
    }

    if (vis[n]) {
        cout << -1 << "\n"; // reachable positive cycle
    } else {
        cout << dist[n] << "\n";
    }
}
