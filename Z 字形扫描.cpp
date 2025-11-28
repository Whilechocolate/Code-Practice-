#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int mat[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }
    int i = 0, j = 0;
    for (int cnt = 0; cnt < n * n; cnt++) {
        if (cnt != 0) cout << " ";
        cout << mat[i][j];
        if ((i + j) % 2 == 0) {
            if (i == 0 && j != n - 1) j++;
            else if (j == n - 1) i++;
            else { i--; j++; }
        }
        else {
            if (j == 0 && i != n - 1) i++;
            else if (i == n - 1) j++;
            else { i++; j--; }
        }
    }
    cout << endl;
    return 0;
}