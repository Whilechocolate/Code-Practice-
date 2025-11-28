#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int parts[30];  // 存储分解后的2的幂次（最多27个，足够容纳）
    int count = 0;  // 记录分解的个数

    // 从2^27遍历到2^1（因n < 2^28，最大可能幂次为27）
    for (int power = 27; power >= 1; power--) {
        int current = 1 << power;  // 等价于2^power，位运算更高效
        if (n >= current) {
            parts[count++] = current;
            n -= current;
        }
    }

    // 若剩余n为0，说明分解成功，输出结果
    if (n == 0) {
        for (int i = 0; i < count; i++) {
            // 控制输出格式，避免最后多一个空格
            if (i > 0) {
                printf(" ");
            }
            printf("%d", parts[i]);
        }
    }
    else {
        // 无法完全分解，输出-1
        printf("-1");
    }
    printf("\n");

    return 0;
}