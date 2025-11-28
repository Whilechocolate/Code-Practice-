#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int prev, curr;
    cin >> prev;
    int max_len = 1, curr_len = 1;
    for (int i = 1; i < n; i++) {
        cin >> curr;
        if (curr == prev) {
            curr_len++;
            if (curr_len > max_len) max_len = curr_len;
        }
        else {
            curr_len = 1;
            prev = curr;
        }
    }
    cout << max_len << endl;
    return 0;
}