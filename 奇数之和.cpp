#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int sum = 0;
    int num;

    while (1) {
        scanf("%d", &num);
        if (num == 0) {
            break;
        }
        if (num % 2 != 0) {
            sum += num;
        }
    }

    printf("%d\n", sum);
    return 0;
}