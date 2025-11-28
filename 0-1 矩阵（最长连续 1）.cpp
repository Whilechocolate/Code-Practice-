#include <iostream>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;
    for (int i = 0; i < m; i++) {
        int max_len = 0, start = -1, end = -1;
        int curr_len = 0, curr_start = -1;
        for (int j = 0; j < n; j++) {
            int num;
            cin >> num;
            if (num == 1) {
                if (curr_start == -1) curr_start = j;
                curr_len++;
                if (curr_len > max_len) {
                    max_len = curr_len;
                    start = curr_start;
                    end = j;
                }
            }
            else {
                curr_len = 0;
                curr_start = -1;
            }
        }
        cout << start << " " << end << endl;
    }
    return 0;
}