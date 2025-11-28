#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int x1, x2;
    scanf("%d %d", &x1, &x2);

    int y1 = x1 * x1 - 2 * x1 - 3;
    int y2 = -x2 * x2 + 5 * x2 + 2;

    if (y1 > y2) {
        int temp = y1;
        y1 = y2;
        y2 = temp;
    }

    int cout1 = 0;
    int cout2 = 0;
    for (int i = y1; i <= y2; i++) {
        if (i % 3 == 0) {
            cout1++;
        }
        if (i % 5 < 3) {
            cout2++;
        }
    }
    printf("%d %d", cout1, cout2);

    return 0;
}