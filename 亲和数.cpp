#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    int sum1 = 0;
    int cout1 = 0;
    for (int i = 1; i <= a / 2; i++) {
        if (a % i == 0) {
            sum1 += i;
            cout1++;
        }
    }

    int sum2 = 0;
    int cout2 = 0;
    for (int i = 1; i <= b / 2; i++) {
        if (b % i == 0) {
            sum2 += i;
            cout2++;
        }
    }

    if (sum1 == b && sum2 == a) {
        printf("yes %d %d", cout1, cout2);
    }
    else {
        printf("no %d %d", cout1, cout2);
    }
    return 0;
}