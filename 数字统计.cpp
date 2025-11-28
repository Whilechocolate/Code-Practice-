#include <iostream>
using namespace std;

int main() {
    int m, k;
    cin >> m >> k;

    int count0 = 0, count1 = 0, count2 = 0;

    for (int n = 1; n <= k; n++) {
        int an;
        if (n == 1) {
            an = 2;
        }
        else if (n == 2) {
            an = 3;
        }
        else {
            an = (n - 1) * (n - 1) + 3 * (n - 2) + 1;
        }

        int remainder = an % m;
        if (remainder == 0) {
            count0++;
        }
        else if (remainder == 1) {
            count1++;
        }
        else {
            count2++;
        }
    }

    cout << count0 << " " << count1 << " " << count2 << endl;

    return 0;
}