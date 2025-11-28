#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int max_possible_m = 0;
    long long prod = 1;
    // 计算最大可能的连续因子长度，避免溢出
    for (int i = 2; ; i++) {
        if (prod > N / i) { // 提前判断，避免prod*=i溢出
            break;
        }
        prod *= i;
        max_possible_m++;
    }

    // 从最长可能长度开始查找连续因子
    for (int m = max_possible_m; m >= 1; m--) {
        for (int k = 2; ; k++) {
            long long current_prod = 1;
            int overflow = 0;
            for (int i = 0; i < m; i++) {
                if (current_prod > N / (k + i)) { // 提前判断溢出
                    overflow = 1;
                    break;
                }
                current_prod *= (k + i);
            }
            if (overflow) {
                break;
            }
            if (N % current_prod == 0) {
                printf("%d\n", m);
                for (int i = 0; i < m; i++) {
                    if (i > 0) {
                        printf("*");
                    }
                    printf("%d", k + i);
                }
                printf("\n");
                return 0;
            }
        }
    }

    // 输出最小质因子（长度为1的情况）
    int min_factor = N;
    for (int i = 2; i * i <= N; i++) {
        if (N % i == 0) {
            min_factor = i;
            break;
        }
    }
    printf("1\n%d\n", min_factor);

    return 0;
}