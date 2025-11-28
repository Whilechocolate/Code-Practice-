#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int x[30], y[30];
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    int sum_head = x[0] + x[1] + x[2];
    y[0] = sum_head / 3;
    y[1] = sum_head / 3;

    int sum_tail = x[n - 3] + x[n - 2] + x[n - 1];
    y[n - 2] = sum_tail / 3;
    y[n - 1] = sum_tail / 3;

    for (int i = 2; i < n - 2; i++) {
        y[i] = (x[i - 1] + x[i] + x[i + 1]) / 3;
    }

    for (int i = 0; i < n; i++) {
        cout << y[i];
        if (i != n - 1) cout << " ";
    }
    cout << endl;
    return 0;
}