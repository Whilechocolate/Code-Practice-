#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>  // 用于sqrt函数（计算平方根）

int main() {
    double a, b, c;
    // 输入系数a、b、c（以空格分隔）
    scanf("%lf %lf %lf", &a, &b, &c);

    double delta = b * b - 4 * a * c;  // 计算判别式

    if (delta > 0) {
        // 两个不同实根
        double sqrt_delta = sqrt(delta);
        double x1 = (-b + sqrt_delta) / (2 * a);
        double x2 = (-b - sqrt_delta) / (2 * a);
        printf("%.1f %.1f\n", x1, x2);  // 输出一位小数
    }
    else if (delta == 0) {
        // 重根
        double x = -b / (2 * a);
        printf("%.1f\n", x);  // 输出一位小数
    }
    else {
        // 无实根
        printf("no\n");
    }

    return 0;
}