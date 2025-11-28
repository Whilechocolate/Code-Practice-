#include <iostream>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;
    int mat[100][100] = { 0 };
    int top = 0, bottom = m - 1;
    int left = 0, right = n - 1;
    int num = 1;
    while (num <= m * n) {
        for (int j = left; j <= right && num <= m * n; j++) {
            mat[top][j] = num++;
        }
        top++;
        for (int i = top; i <= bottom && num <= m * n; i++) {
            mat[i][right] = num++;
        }
        right--;
        for (int j = right; j >= left && num <= m * n; j--) {
            mat[bottom][j] = num++;
        }
        bottom--;
        for (int i = bottom; i >= top && num <= m * n; i--) {
            mat[i][left] = num++;
        }
        left++;
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (j != 0) cout << " ";
            cout << mat[i][j];
        }
        cout << endl;
    }
    return 0;
}