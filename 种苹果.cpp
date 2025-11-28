#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int t;
    scanf("%d", &n);
    scanf("%d", &t);

    int arr[20];
    int remain = t;
    int max_remove = 0;
    int max_round = 1;

    for (int i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);

        int current_remove = (arr[i] < 0) ? -arr[i] : 0;

        remain -= current_remove;

        if (current_remove > max_remove) {
            max_remove = current_remove;
            max_round = i;
        }
    }

    printf("%d %d\n", remain, max_round);

    return 0;
}