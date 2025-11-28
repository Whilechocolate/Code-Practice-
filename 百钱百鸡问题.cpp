#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a, pa, b, pb, c, pc;
    cin >> a >> pa;
    cin >> b >> pb;
    cin >> c >> pc;
    bool has_sol = false;
    for (int x = 0; x <= n; x += a) {
        for (int y = 0; y <= n - x; y += b) {
            int z = n - x - y;
            if (z < 0 || z % c != 0) continue;
            int cost = (x / a) * pa + (y / b) * pb + (z / c) * pc;
            if (cost == n) {
                cout << x << " " << y << " " << z << endl;
                has_sol = true;
            }
        }
    }
    if (!has_sol) cout << "no solution" << endl;
    return 0;
}