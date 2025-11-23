#include <bits/stdc++.h>
using namespace std;
#define ll long long
typedef pair<ll,ll> T;  // (distance, node)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m ,q;
    cin >> n >> m >> q;

    vector<vector<T>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        ll a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
        adj[b].push_back({a, c});

    }
    vector<ll> distance(n + 1, LLONG_MAX);
    priority_queue<T, vector<T>, greater<T>> pq;
    while(q--){
        int a1 , b1;
        cin >> a1 >> b1; // src , end
        distance[a1] = 0;
        pq.push({0,a1});

        while (!pq.empty()) {
        ll length = pq.top().first;
        ll u = pq.top().second;
        pq.pop();

        if (u == b1){
            cout << distance[b1] << "\n";
        }

        for (auto &ngbr : adj[u]) {
            ll v = ngbr.first;
            ll wt = ngbr.second;

            if (length + wt < distance[v]) {
                distance[v] = length + wt;
                pq.push({distance[v], v});
            }
        }
    }
    }
    for (ll i = 1; i <= n; i++) {
         cout << distance[i] << " ";
    }
    cout << "\n";
}
