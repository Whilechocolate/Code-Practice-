#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int** mat = new int* [n];
    for (int i = 0; i < n; i++) {
        mat[i] = new int[n]();
        mat[i][i] = 1;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << mat[i][j];
        }
        cout << endl;
        delete[] mat[i];
    }
    delete[] mat;
    return 0;
}