#include <iostream>
using namespace std;

int main() {
    int T, n;
    cin >> T;
    int a[10][10];
    for (int k = 0; k < T; k++) {
        cin >> n;
        int flag = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> a[i][j];
            }
        }
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (a[i][j] != 0) {
                    flag = 0;
                    break;
                }
            }
            if (flag == 0) break;
        }
        cout << (flag ? "YES" : "NO") << endl;
    }
    return 0;
}