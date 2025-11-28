#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int digitalRoot(int n) {
    while (n >= 10) {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
    }
    return n;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", digitalRoot(n));
    return 0;
}