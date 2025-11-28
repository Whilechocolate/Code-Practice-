#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

static int get_max_day(int year, int month) {
    switch (month) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 31;
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            return 29;
        }
        else {
            return 28;
        }
    default:
        return 0;
    }
}

int main() {
    int year, month, day, hour, minute, second;
    scanf("%d", &year);
    scanf("%d", &month);
    scanf("%d", &day);
    scanf("%d", &hour);
    scanf("%d", &minute);
    scanf("%d", &second);

    second += 1;
    if (second == 60) {
        second = 0;
        minute += 1;
    }

    if (minute == 60) {
        minute = 0;
        hour += 1;
    }

    if (hour == 24) {
        hour = 0;
        day += 1;
    }

    int max_day = get_max_day(year, month);
    if (day > max_day) {
        day = 1;
        month += 1;
    }

    if (month == 13) {
        month = 1;
        year += 1;
    }

    printf("%d\n", year);
    printf("%d\n", month);
    printf("%d\n", day);
    printf("%d\n", hour);
    printf("%d\n", minute);
    printf("%d\n", second);

    return 0;
}