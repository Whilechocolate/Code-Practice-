#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int level, performance;
    scanf("%d %d", &level, &performance);

    double base, rate, commission;

    switch (level) {
    case 1:
        base = 50000.0;
        rate = 3.0 / 100;
        break;
    case 2:
        base = 35000.0;
        rate = 2.0 / 100;
        break;
    case 3:
        base = 20000.0;
        rate = 2.0 / 100;
        break;
    case 4:
        base = 5000.0;
        rate = 2.5 / 100;
        break;
    }

    if (performance >= base) {
        commission = (performance - base) * rate;
    }
    else {
        commission = 0.0;
    }

    printf("%d %.1f %.1f\n", level, base, commission);

    return 0;
}