#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    scanf("%d", &n);
    int min_cost = INT_MAX;

    for (int i = 0; i < 3; ++i) {
        int cnt, price;
        scanf("%d %d", &cnt, &price);
        int packs = (n + cnt - 1) / cnt;
        int cost = packs * price;
        if (cost < min_cost) {
            min_cost = cost;
        }
    }

    printf("%d\n", min_cost);
    return 0;
}