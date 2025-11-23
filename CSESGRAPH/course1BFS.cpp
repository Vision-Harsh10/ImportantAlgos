#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m, V;
    cin >> m >> V;

    vector<vector<int>> adj(m + 1);
    vector<int> indegree(m + 1, 0);

    for (int i = 0; i < V; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;
    for (int i = 1; i <= m; i++)  // ✅ loop over nodes, not edges
    {
        if (indegree[i] == 0)
        {
            q.push(i);
        }
    }

    vector<int> ans;
    int cnt = 0;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        cnt++;
        ans.push_back(u);
        for (auto v : adj[u])
        {
            indegree[v]--;
            if (indegree[v] == 0)
            {
                q.push(v);
            }
        }
    }

    if (cnt != m)
        cout << "IMPOSSIBLE\n";
    else
    {
        for (auto it : ans)
            cout << it << " ";
        cout << "\n";
    }

    return 0;
}
