#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;
vector<int> adj[N];
int sz[N];

void dfs(int node) {
    sz[node] = 0; 
    for (int child : adj[node]) {
        dfs(child);
        sz[node] += 1 + sz[child];
    }
}
int main() {
    int n;
    cin >> n;
    for (int i = 2; i <= n; ++i) {
        int boss;
        cin >> boss;
        adj[boss].push_back(i);
    }
    dfs(1);
    for (int i = 1; i <= n; ++i)
        cout << sz[i] << " ";
    cout << "\n";
    return 0;
}


