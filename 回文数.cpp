#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n < 0) {
        cout << "no" << endl;
        return 0;
    }
    int original = n, reversed = 0;
    while (n != 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    if (reversed != original) {
        cout << "no" << endl;
        return 0;
    }
    int sum = 0;
    n = original;
    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    cout << sum << endl;
    return 0;
}