#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    unsigned int x;
    scanf("%u", &x);

    // 处理特殊情况：如果输入是0
    if (x == 0) {
        printf("0 0\n");
        return 0;
    }

    int max_digit = 0;
    int min_digit = 9;

    // 分解数字的每一位
    while (x > 0) {
        int digit = x % 10;  // 获取当前最低位数字
        x = x / 10;          // 去掉最低位

        // 更新最大值和最小值
        if (digit > max_digit) {
            max_digit = digit;
        }
        if (digit < min_digit) {
            min_digit = digit;
        }
    }

    printf("%d %d\n", max_digit, min_digit);

    return 0;
}