#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int start = n;
    int end = n * n;
    int cnt_odd = 0, cnt_even = 0, cnt_4not3 = 0;
    for (int i = start; i <= end; i++) {
        if (i % 2 != 0) cnt_odd++;
        else {
            cnt_even++;
            if (i % 4 == 0 && i % 3 != 0) cnt_4not3++;
        }
    }
    int sum1 = cnt_odd + cnt_even;
    int sum2 = cnt_odd + cnt_4not3;
    int sum3 = cnt_even + cnt_4not3;
    int max_sum = max(max(sum1, sum2), sum3);
    cout << cnt_odd << " " << cnt_even << " " << cnt_4not3 << endl;
    cout << max_sum << endl;
    return 0;
}