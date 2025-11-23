#include <bits/stdc++.h>
using namespace std;

struct Node { int r, c; };

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<string> grid(n);
    for (int i = 0; i < n; i++) cin >> grid[i];

    vector<vector<int>> monsterTime(n, vector<int>(m, 1e9));
    vector<vector<int>> dist(n, vector<int>(m, -1));
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1,-1}));
    vector<vector<char>> moveTaken(n, vector<char>(m, 0));

    queue<Node> mq;
    int sr=-1, sc=-1;

    // collect monsters and start
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if(grid[i][j]=='M'){
                mq.push({i,j});
                monsterTime[i][j] = 0;
            }
            if(grid[i][j]=='A'){
                sr=i; sc=j;
            }
        }
    }

    int dr[4] = {-1,0,0,1};
    int dc[4] = {0,1,-1,0};
    char mv[4] = {'U','R','L','D'};

    // Multi-source BFS for monsters
    while(!mq.empty()){
        auto [r,c] = mq.front(); mq.pop();
        for(int k=0;k<4;k++){
            int nr=r+dr[k], nc=c+dc[k];
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]=='.' 
               && monsterTime[nr][nc] > monsterTime[r][c]+1){
                monsterTime[nr][nc] = monsterTime[r][c]+1;
                mq.push({nr,nc});
            }
        }
    }

    // BFS for player
    queue<Node> q;
    q.push({sr,sc});
    dist[sr][sc]=0;

    while(!q.empty()){
        auto [r,c] = q.front(); q.pop();

        // check if boundary
        if(r==0 || c==0 || r==n-1 || c==m-1){
            cout << "YES\n";
            cout << dist[r][c] << "\n";
            string path;
            int cr=r, cc=c;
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
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]=='.' 
               && dist[nr][nc]==-1){
                int nextT = dist[r][c]+1;
                if(nextT < monsterTime[nr][nc]){
                    dist[nr][nc] = nextT;
                    parent[nr][nc] = {r,c};
                    moveTaken[nr][nc] = mv[k];
                    q.push({nr,nc});
                }
            }
        }
    }

    cout << "NO\n";
}
