#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 5;
vector<int> adj[MAXN];
int color[MAXN], parent[MAXN];
int n, m;

vector<int> cycle;

bool dfs(int u, int p) {
    color[u] = 1;  // visiting
    parent[u] = p;

    for (int v : adj[u]) {
        if (v == p) continue;  // ignore edge to parent

        if (color[v] == 0) {   // not visited
            if (dfs(v, u)) return true;
        }
        else if (color[v] == 1) {  // back edge found → cycle
            cycle.push_back(v);
            int cur = u;
            while (cur != v) {
                cycle.push_back(cur);
                cur = parent[cur];
            }
            cycle.push_back(v);
            reverse(cycle.begin(), cycle.end());
            return true;
        }
    }

    color[u] = 2;  // fully processed
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for (int i = 1; i <= n; i++) {
        if (color[i] == 0) {
            if (dfs(i, -1)) {
                cout << cycle.size() << "\n";
                for (int x : cycle) cout << x << " ";
                cout << "\n";
                return 0;
            }
        }
    }

    cout << "IMPOSSIBLE\n";
    return 0;
}
