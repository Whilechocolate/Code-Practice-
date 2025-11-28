#include <iostream>
#include <climits>
using namespace std;

int main() {
    int x;
    cin >> x;
    int rev = 0;

    while (x != 0) {
        int pop = x % 10;

        if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && pop > 7)) {
            cout << 0 << endl;
            return 0;
        }
        if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && pop < -8)) {
            cout << 0 << endl;
            return 0;
        }

        rev = rev * 10 + pop;
        x /= 10;
    }

    cout << rev << endl;
    return 0;
}