#include <bits/stdc++.h>
using namespace std;

void dfs(int row, int col, int n, int m, vector<vector<int>>& vis,
         vector<vector<char>>& grid) {
    vis[row][col] = 1;

    int dr[] = {-1, 0, 0, 1};
    int dc[] = {0, 1, -1, 0};

    for (int i = 0; i < 4; i++) {
        int ndr = row + dr[i];
        int ndc = col + dc[i];

        if (ndr >= 0 && ndr < n && ndc >= 0 && ndc < m &&
            grid[ndr][ndc] == '.' && !vis[ndr][ndc]) {
            dfs(ndr, ndc, n, m, vis, grid);
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<char>> mat(n, vector<char>(m));
    vector<vector<int>> vis(n, vector<int>(m, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!vis[i][j] && mat[i][j] == '.') {
                dfs(i, j, n, m, vis, mat);
                ans++;
            }
        }
    }

    cout << ans << endl;
}
