#include <bits/stdc++.h>
using namespace std;

int n, m;
int dr[4] = {-1, 0, 0, 1};
int dc[4] = {0, 1, -1, 0};
char moveChar[4] = {'U','R','L','D'};  // mapping directions

int main() {
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    int sr=-1, sc=-1, tr=-1, tc=-1;

    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin >> grid[i][j];
            if(grid[i][j] == 'A') { sr=i; sc=j; }
            if(grid[i][j] == 'B') { tr=i; tc=j; }
        }
    }

    vector<vector<int>> dist(n, vector<int>(m, -1));
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1,-1}));
    vector<vector<char>> moveTaken(n, vector<char>(m, 0));

    queue<pair<int,int>> q;
    q.push({sr,sc});
    dist[sr][sc] = 0;

    while(!q.empty()){
        auto [r,c] = q.front(); q.pop();
        if(r==tr && c==tc){
            cout << "YES\n" << dist[r][c] << "\n";

            // reconstruct path
            string path;
            int cr=tr, cc=tc;
            while(!(cr==sr && cc==sc)){
                path.push_back(moveTaken[cr][cc]);
                auto [pr,pc] = parent[cr][cc];
                cr=pr; cc=pc;
            }
            reverse(path.begin(), path.end());
            cout << path << "\n";
            return 0;
        }
        for(int k=0;k<4;k++){
            int nr=r+dr[k], nc=c+dc[k];
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc] != '#' && dist[nr][nc]==-1){
                dist[nr][nc] = dist[r][c] + 1;
                parent[nr][nc] = {r,c};
                moveTaken[nr][nc] = moveChar[k];
                q.push({nr,nc});
            }
        }
    }

    cout << "NO\n";
}
