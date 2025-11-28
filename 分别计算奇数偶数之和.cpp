#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int sum1 = 0;
    int sum2 = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum2 += i;
        }
        else {
            sum1 += i;
        }
    }
    printf("%d %d", sum1, sum2);

    return 0;
}