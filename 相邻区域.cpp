#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, m, t, k;
    cin >> n >> m >> t >> k;
    int grid[20][20];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
    unordered_set<int> adj;
    int dirs[4][2] = { {-1,0},{1,0},{0,-1},{0,1} };
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == k) {
                for (auto& d : dirs) {
                    int ni = i + d[0], nj = j + d[1];
                    if (ni >= 0 && ni < n && nj >= 0 && nj < m && grid[ni][nj] != k) {
                        adj.insert(grid[ni][nj]);
                    }
                }
            }
        }
    }
    cout << adj.size() << endl;
    return 0;
}