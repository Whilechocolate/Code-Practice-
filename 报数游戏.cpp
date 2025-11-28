#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

static bool isInSeven(int n)
{
    if (n <= 0) return false;
    if (n % 7 == 0) return true;
    while (n > 0) {
        if (n % 10 == 7) {
            return true;
        }
        n /= 10;
    }
    return false;
}

int main()
{
    int n;
    scanf("%d", &n);

    int skip1 = 0, skip2 = 0, skip3 = 0;
    int validCount = 0;
    int current = 1;

    while (validCount < n) {
        bool needSkip = isInSeven(current);
        int student = (current - 1) % 3 + 1;

        if (needSkip) {
            if (student == 1) skip1++;
            else if (student == 2) skip2++;
            else if (student == 3) skip3++;
        }
        else {
            validCount++;
        }

        current++;
    }

    printf("%d %d %d", skip1, skip2, skip3);
    return 0;
}