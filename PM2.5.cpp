#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int pi[100] = { 0 };
    int sum = 0;

    int level1 = 0, level2 = 0, level3 = 0;
    int level4 = 0, level5 = 0, level6 = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &pi[i]);
        sum += pi[i];

        if (pi[i] >= 0 && pi[i] <= 50) {
            level1++;
        }
        else if (pi[i] <= 100) {
            level2++;
        }
        else if (pi[i] <= 150) {
            level3++;
        }
        else if (pi[i] <= 200) {
            level4++;
        }
        else if (pi[i] <= 300) {
            level5++;
        }
        else {
            level6++;
        }
    }

    double avg = (double)sum / n;

    printf("%.2f\n", avg);

    printf("%d %d %d %d %d %d\n", level1, level2, level3, level4, level5, level6);

    return 0;
}