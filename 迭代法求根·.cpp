#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() {
    double a;
    scanf("%lf", &a);

    if (a == 0) {
        printf("0.00000\n");
        return 0;
    }

    double x0, x1;
    x0 = a;
    x1 = 0.5 * (x0 + a / x0);

    while (fabs(x1 - x0) >= 1e-5) {
        x0 = x1;
        x1 = 0.5 * (x0 + a / x0);
    }

    printf("%.5f\n", x1);

    return 0;
}