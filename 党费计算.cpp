#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    double salary, dues;
    scanf("%lf", &salary);

    if (salary <= 3000.0) {
        dues = salary * 0.005;
    }
    else if (salary <= 5000.0) {
        dues = salary * 0.01;
    }
    else if (salary <= 10000.0) {
        dues = salary * 0.015;
    }
    else {
        dues = salary * 0.02;
    }

    printf("%.1f\n", dues);
    return 0;
}