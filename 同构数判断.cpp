#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    scanf("%d", &n);
    printf("%d ", n);

    int temp = n;
    double digit = 0;
    while (temp) {
        temp /= 10;
        digit++;
    }

    temp = n;
    int tail = (temp * temp) % int(pow(10, digit));
    if (n == tail) {
        printf("1");
    }
    else {
        printf("0");
    }

    return 0;
}