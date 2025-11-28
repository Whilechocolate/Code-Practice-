#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);

    int count[16] = { 0 };

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int gray;
            scanf("%d", &gray);
            if (gray >= 0 && gray <= 15) {
                count[gray]++;
            }
        }
    }

    for (int i = 0; i < 16; i++) {
        if (count[i] > 0) {
            printf("%d %d\n", i, count[i]);
        }
    }

    return 0;
}