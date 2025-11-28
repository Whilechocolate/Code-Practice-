#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> H, C;
    int num;
    while (cin >> num) {
        H.push_back(num);
        if (cin.get() == '\n') break;
    }
    while (cin >> num) {
        C.push_back(num);
        if (cin.get() == '\n') break;
    }
    int n = H.size();
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j >= i) cout << H[j - i];
            else cout << C[i - j];
            if (j != n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}