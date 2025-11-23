#include <iostream>
#include <vector>
#include <string>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    int trap_count = n * n - k;

    if (trap_count == 1) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    vector<vector<char>> grid(n, vector<char>(n, '.'));

    if (trap_count % 2 != 0) {
        grid[0][0] = 'R';
        grid[0][1] = 'L';
        grid[1][0] = 'U';
        trap_count -= 3;
    }

    for (int i = 0; i < n && trap_count > 0; ++i) {
        for (int j = 0; j < n - 1 && trap_count > 0; ++j) {
            if (grid[i][j] == '.' && grid[i][j + 1] == '.') {
                grid[i][j] = 'R';
                grid[i][j + 1] = 'L';
                trap_count -= 2;
            }
        }
    }
    
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (grid[i][j] == '.') {
                grid[i][j] = 'D';
            }
            cout << grid[i][j];
        }
        cout << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

