#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int arr[100] = { 0 };
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int dif = (arr[0] - arr[1] >= 0) ? (arr[0] - arr[1]) : (arr[1] - arr[0]);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (dif * dif > (arr[i] - arr[j]) * (arr[i] - arr[j])) {
                dif = (arr[i] - arr[j] >= 0) ? (arr[i] - arr[j]) : (arr[j] - arr[i]);
            }
        }
    }
    printf("%d", dif);
    return 0;
}