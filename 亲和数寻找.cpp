#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

static bool isfamn(int a,int b){

    int sum1 = 0;
    for (int i = 1; i <= a / 2; i++) {
        if (a % i == 0) {
            sum1 += i;
        }
    }

    int sum2 = 0;
    for (int i = 1; i <= b / 2; i++) {
        if (b % i == 0) {
            sum2 += i;
        }
    }
    
    if (a == sum2 && b == sum1) {
        return true;
    }
    else {
        return false;
    }
}
static int faminnum(int n)
{
    int cout = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            cout++;
        }
    }
    return cout;
}

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        for (int p = a; p <= b; p++) {
            if (isfamn(i, p)&&i<p) {
                int cout1 = faminnum(i);
                int cout2 = faminnum(p);
                printf("%d %d,%d %d\n", i, cout1, p, cout2);
            }
        }
    }
    return 0;
}