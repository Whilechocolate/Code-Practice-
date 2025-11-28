#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int count[10] = { 0 };
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        if (num == 0) {
            count[0]++;
            continue;
        }
        while (num != 0) {
            count[num % 10]++;
            num /= 10;
        }
    }
    int max_cnt = *max_element(count, count + 10);
    vector<int> res;
    for (int i = 0; i < 10; i++) {
        if (count[i] == max_cnt) res.push_back(i);
    }
    cout << max_cnt << ":";
    for (size_t i = 0; i < res.size(); i++) {
        cout << " " << res[i];
    }
    cout << endl;
    return 0;
}