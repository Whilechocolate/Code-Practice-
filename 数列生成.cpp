#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a1, a2, n;
    cin >> a1 >> a2 >> n;
    vector<int> seq;
    seq.push_back(a1);
    if (n == 1) {
        cout << a1 << endl;
        return 0;
    }
    seq.push_back(a2);
    if (n == 2) {
        cout << a1 << " " << a2 << endl;
        return 0;
    }
    int idx = 0;
    while (seq.size() < n) {
        int product = seq[idx] * seq[idx + 1];
        if (product < 10) seq.push_back(product);
        else {
            seq.push_back(product / 10);
            if (seq.size() < n) seq.push_back(product % 10);
        }
        idx++;
    }
    for (int i = 0; i < n; i++) {
        if (i != 0) cout << " ";
        cout << seq[i];
    }
    cout << endl;
    return 0;
}