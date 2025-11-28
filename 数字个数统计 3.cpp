#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int A, B;
    cin >> A >> B;
    int left = min(A, B);
    int right = max(A, B);
    int cnt3 = 0, cnt4 = 0, cnt5not2 = 0;
    for (int i = left; i <= right; i++) {
        if (i % 3 == 0) cnt3++;
        if (i % 4 == 0) cnt4++;
        if (i % 5 == 0 && i % 2 != 0) cnt5not2++;
    }
    int arr[3] = { cnt3, cnt4, cnt5not2 };
    int max_remain = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (i != j && arr[j] != 0) {
                int rem = arr[i] % arr[j];
                if (rem > max_remain) max_remain = rem;
            }
        }
    }
    cout << cnt3 << " " << cnt4 << " " << cnt5not2 << endl;
    cout << max_remain << endl;
    return 0;
}