#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> digits;
    if (N == 0) digits.push_back(0);
    else {
        while (N != 0) {
            digits.push_back(N % 10);
            N /= 10;
        }
    }
    sort(digits.begin(), digits.end());
    for (size_t i = 0; i < digits.size(); i++) {
        if (i != 0) cout << " ";
        cout << digits[i];
    }
    cout << endl;
    return 0;
}