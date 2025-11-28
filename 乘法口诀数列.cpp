#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a1, a2, n;
    cin >> a1 >> a2 >> n;

    vector<int> arr;
    arr.push_back(a1);
    arr.push_back(a2);

    int idx = 0;
    while (arr.size() < n) {
        int product = arr[idx] * arr[idx + 1];

        if (product < 10) {
            arr.push_back(product);
        }
        else {
            arr.push_back(product / 10);
            arr.push_back(product % 10);
        }

        idx++;
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) {
            cout << " ";
        }
    }

    return 0;
}