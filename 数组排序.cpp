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

    int counts = 1;
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[i - 1]) {
            counts++;
        }
    }
    printf("%d", counts);
    return 0;

}