#include <iostream>
using namespace std;

int main() {
    int m;
    cin >> m;
    int sum_even = 0, sum_odd = 0;
    int even_cnt = 0, odd_cnt = 0;
    int n = 1;
    while (even_cnt < m || odd_cnt < m - 1) {
        int a_n = 3 * (n - 1) * (n - 1) + 2 * (n - 1) + 1;
        if (a_n > 100) {
            if (a_n % 2 == 0 && even_cnt < m) {
                sum_even += a_n;
                even_cnt++;
            }
            else if (a_n % 2 == 1 && odd_cnt < m - 1) {
                sum_odd += a_n;
                odd_cnt++;
            }
        }
        n++;
    }
    cout << sum_even << " " << sum_odd << endl;
    return 0;
}