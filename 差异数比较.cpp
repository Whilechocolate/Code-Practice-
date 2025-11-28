#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    double arr[10] = { 0 };
    int m;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%lf", &arr[i]);
    }

    double dif[10] = { 0 };
    for (int i = 0; i < m - 1; i++) {
        dif[i] = arr[i + 1] - arr[i];
    }

    double max = dif[0];
    double min = dif[0];
    for (int i = 0; i < m - 1; i++) {
        if (dif[i] > max) {
            max = dif[i];
        }
        if (dif[i] < min) {
            min = dif[i];
        }
    }
    printf("%.2f %.2f", max, min);

    return 0;
}