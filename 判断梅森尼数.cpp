#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(unsigned long long num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    for (unsigned long long i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    unsigned long long m = (1ULL << n) - 1;
    int flag = isPrime(m) ? 1 : 0;
    cout << m << " " << flag << endl;
    return 0;
}