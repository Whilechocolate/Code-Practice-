#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int a[1000] = { 0 };
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int b[998] = { 0 };
    for (int i = 0; i < n - 2; i++) {
        b[i] = a[i + 2] - 2 * a[i + 1] + a[i];
        printf("%d ", b[i]);
    }

    return 0;
}