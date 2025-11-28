#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int m;
    scanf("%d", &m);

    int matrix[20][20];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int sums[42];
    int count = 0;

    for (int i = 0; i < m; i++) {
        int row_sum = 0;
        for (int j = 0; j < m; j++) {
            row_sum += matrix[i][j];
        }
        sums[count++] = row_sum;
    }

    for (int j = 0; j < m; j++) {
        int col_sum = 0;
        for (int i = 0; i < m; i++) {
            col_sum += matrix[i][j];
        }
        sums[count++] = col_sum;
    }

    int main_diag_sum = 0;
    for (int i = 0; i < m; i++) {
        main_diag_sum += matrix[i][i];
    }
    sums[count++] = main_diag_sum;

    int anti_diag_sum = 0;
    for (int i = 0; i < m; i++) {
        anti_diag_sum += matrix[i][m - 1 - i];
    }
    sums[count++] = anti_diag_sum;

    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (sums[j] < sums[j + 1]) {
                int temp = sums[j];
                sums[j] = sums[j + 1];
                sums[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < count; i++) {
        printf("%d ", sums[i]);
    }
    printf("\n");

    return 0;
}