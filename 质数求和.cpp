#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>

static bool is_prime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int p;
    scanf("%d", &p);

    int primes[200] = { 0 };
    int count = 0;
    int num = 2;

    while (count < p + 10) {
        if (is_prime(num)) {
            primes[count] = num;
            count++;
        }
        num++;
    }

    int sum = 0;
    for (int i = p - 1; i <= p + 9; i++) {
        sum += primes[i];
    }

    printf("%d\n", sum);
    return 0;
}