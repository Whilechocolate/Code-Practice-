#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    int m;
    cin >> m;
    arr.insert(lower_bound(arr.begin(), arr.end(), m), m);
    for (size_t i = 0; i < arr.size(); i++) {
        if (i != 0) cout << " ";
        cout << arr[i];
    }
    cout << endl;
    return 0;
}