#define _CRT_SECURE_NO_WARNINGS  
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int a = 1; a <= 9; a++) {
        for (int c = 1; c <= 9; c++) {
            int sum_ac = a + c;
            int temp = 101 * sum_ac;
            int rem = n - temp;

            if (rem >= 0 && rem % 20 == 0) {
                int b = rem / 20;
                if (b >= 0 && b <= 9) {
                    printf("%d %d %d\n", a, b, c);
                }
            }
        }
    }

    return 0;
}