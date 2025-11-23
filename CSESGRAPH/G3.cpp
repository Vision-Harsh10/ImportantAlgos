#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> dist(n + 1, 1e9);
    vector<int> parent(n + 1, -1);
    queue<int> q;
    q.push(1);
    dist[1] = 1;

    while (!q.empty()) {
        int node = q.front(); q.pop();
        for (auto it : adj[node]) {
            if (dist[it] > dist[node] + 1) {
                dist[it] = dist[node] + 1;
                parent[it] = node;
                q.push(it);
            }
        }
    }

    if (dist[n] == 1e9) {
        cout << "IMPOSSIBLE\n";
    } else {
        cout << dist[n] << "\n";
        vector<int> path;
        for (int cur = n; cur != -1; cur = parent[cur])
            path.push_back(cur);
        reverse(path.begin(), path.end());
        for (int x : path) cout << x << " ";
        cout << "\n";
    }
}
