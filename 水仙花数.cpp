#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    scanf("%d", &n);

    if (n >= 100 && n <= 999) {
        int arr[3] = { 0 };
        int temp = n;
        for (int i = 0; i < 3; i++) {
            arr[i] = temp % 10;
            temp /= 10;
        }
        int sum = 0;
        for (int i = 0; i < 3; i++) {
            sum += pow(arr[i], 3);
        }
        if (sum == n) {
            printf("YES");
        }
        else {
            printf("NO");
        }
    }
    else {
        printf("-1");
    }
    return 0;
}