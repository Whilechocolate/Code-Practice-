#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

// 用于qsort的比较函数
static int cmp(const void* a, const void* b) {
    return *(int*)a - *(int*)b;
}

int main() {
    int n;
    int nums[100];  // 因为n<100，数组大小设为100足够

    // 读取序列长度
    scanf("%d", &n);

    // 读取序列元素
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // 长度小于等于1的序列视为等差数列，公差为0
    if (n <= 1) {
        printf("0\n");
        return 0;
    }

    // 对序列排序
    qsort(nums, n, sizeof(int), cmp);

    // 计算公差
    int d = nums[1] - nums[0];

    // 检查是否为等差数列
    int is_arithmetic = 1;  // 假设是等差数列
    for (int i = 2; i < n; i++) {
        if (nums[i] - nums[i - 1] != d) {
            is_arithmetic = 0;  // 发现不满足的情况，标记为不是
            break;
        }
    }

    // 输出结果
    if (is_arithmetic) {
        printf("%d\n", d);
    }
    else {
        printf("no\n");
    }

    return 0;
}