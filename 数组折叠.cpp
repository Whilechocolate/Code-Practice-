#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    int arr[1024] = { 0 };
    for (int i = 0; i < pow(2, n); i++)
        scanf("%d", &arr[i]);

    int brr[512] = { 0 };
    int temp = n;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < pow(2, temp) / 2; j++) {
            brr[j] = arr[j] + arr[int(pow(2, temp)) - 1 - j];
            arr[j] = brr[j];
        }
        temp--;
    }

    for (int i = 0; i < (pow(2, n) / pow(2, m)); i++) {
        printf("%d ", brr[i]);
    }
    return 0;
}