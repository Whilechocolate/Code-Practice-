#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int mat[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }
    for (int j = 0; j < m; j++) {
        for (int i = n - 1; i >= 0; i--) {
            if (i != n - 1) cout << " ";
            cout << mat[i][j];
        }
        cout << endl;
    }
    return 0;
}