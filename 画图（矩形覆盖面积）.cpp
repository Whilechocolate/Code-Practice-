#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    bool grid[101][101] = { false };
    for (int k = 0; k < n; k++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        if (x1 > x2) swap(x1, x2);
        if (y1 > y2) swap(y1, y2);
        for (int x = x1; x < x2; x++) {
            for (int y = y1; y < y2; y++) {
                grid[x][y] = true;
            }
        }
    }
    int count = 0;
    for (int x = 0; x <= 100; x++) {
        for (int y = 0; y <= 100; y++) {
            if (grid[x][y]) count++;
        }
    }
    cout << count << endl;
    return 0;
}