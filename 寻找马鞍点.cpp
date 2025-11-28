#include <iostream>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;
    int mat[100][100];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }
    for (int i = 0; i < m; i++) {
        int row_min = mat[i][0], col_idx = 0;
        for (int j = 1; j < n; j++) {
            if (mat[i][j] < row_min) {
                row_min = mat[i][j];
                col_idx = j;
            }
        }
        bool is_col_max = true;
        for (int k = 0; k < m; k++) {
            if (mat[k][col_idx] > row_min) {
                is_col_max = false;
                break;
            }
        }
        if (is_col_max) {
            cout << i << " " << col_idx << " " << row_min << endl;
            return 0;
        }
    }
    cout << "no" << endl;
    return 0;
}