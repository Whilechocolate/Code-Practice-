#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int first = 1; // 用于标记是否是第一个质因数

    // 遍历到 sqrt(n) 即可
    for (int i = 2; i * i <= n; ++i) {
        while (n % i == 0) {
            if (!first) {
                printf("*");
            }
            printf("%d", i);
            n /= i;
            first = 0; // 标记已经输出了至少一个质因数
        }
    }

    // 若最后 n > 1，说明剩余一个大于 sqrt(n) 的质因数
    if (n > 1) {
        if (!first) {
            printf("*"); 
        }
        printf("%d", n);
    }
    else if (first) {
        // 如果 n 是 1 或者没有质因数，输出 1
        printf("1");
    }

    printf("\n");

    return 0;
}