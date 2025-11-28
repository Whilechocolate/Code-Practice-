#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a + b <= c || a + c <= b || b + c <= a) {
        printf("no 3\n");
        return 0;
    }

    int perimeter = a + b + c;
    double p = perimeter / 2.0;

    double area = sqrt(p * (p - a) * (p - b) * (p - c));

    int a2 = a * a;
    int b2 = b * b;
    int c2 = c * c;
    int is_right = (a2 + b2 == c2) || (a2 + c2 == b2) || (b2 + c2 == a2);

    if (is_right) {
        printf("yes 1 %d %.2f\n", perimeter, area);
    }
    else {
        printf("yes 2 %d %.2f\n", perimeter, area);
    }

    return 0;
}