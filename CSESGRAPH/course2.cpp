#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    vector<int> indeg(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int a, b;               // a must be before b: edge a -> b
        cin >> a >> b;
        adj[a].push_back(b);
        indeg[b]++;
    }

    // ---------- 1) Any topological order (plain Kahn) ----------
    vector<int> indeg_backup = indeg;  // keep original indegrees for the final pass
    queue<int> q;
    for (int i = 1; i <= n; i++) if (indeg[i] == 0) q.push(i);

    vector<int> topo;
    topo.reserve(n);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        topo.push_back(u);
        for (int v : adj[u]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }
    // Problem guarantees a valid schedule (DAG), so topo.size() == n.

    // ---------- 2) Compute key[u] = smallest label reachable from u ----------
    vector<int> key(n + 1);
    for (int i = 1; i <= n; i++) key[i] = i; // base

    // process in reverse topological order
    for (int i = n - 1; i >= 0; --i) {
        int u = topo[i];
        for (int v : adj[u]) key[u] = min(key[u], key[v]);
    }

    // ---------- 3) Kahn again, but pick by (key[u], u) ----------
    struct Node { int k, u; };
    struct Cmp {
        bool operator()(const Node& a, const Node& b) const {
            if (a.k != b.k) return a.k > b.k; // smaller key first
            return a.u > b.u;                 // tie-break by smaller id
        }
    };
    priority_queue<Node, vector<Node>, Cmp> pq;

    vector<int> indeg2 = indeg_backup;
    for (int i = 1; i <= n; i++) if (indeg2[i] == 0) pq.push({key[i], i});

    vector<int> order;
    order.reserve(n);
    while (!pq.empty()) {
        auto cur = pq.top(); pq.pop();
        int u = cur.u;
        order.push_back(u);
        for (int v : adj[u]) {
            if (--indeg2[v] == 0) pq.push({key[v], v});
        }
    }

    // Output
    for (int i = 0; i < n; i++) {
        if (i) cout << ' ';
        cout << order[i];
    }
    cout << '\n';
    return 0;
}
