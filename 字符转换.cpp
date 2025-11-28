#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    char ch;
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        // 大写字母：减2，循环处理（如A→Y、B→Z、C→A等）
        char converted = (ch - 'A' - 2 + 26) % 26 + 'A';
        printf("%c %c\n", ch, converted);
    }
    else if (ch >= 'a' && ch <= 'z') {
        // 小写字母：加3，循环处理（如x→a、y→b、z→c等）
        char converted = (ch - 'a' + 3) % 26 + 'a';
        printf("%c %c\n", ch, converted);
    }
    else if (ch >= '0' && ch <= '9') {
        // 数字字符：转换为 '9' - 数字值（如3→6）
        char converted = '9' - (ch - '0');
        printf("%c %c\n", ch, converted);
    }
    else if (ch == ' ') {
        // 空格字符：转换为 *
        printf("%c *\n", ch);
    }
    else {
        // 其他字符：转换为 #
        printf("%c #\n", ch);
    }

    return 0;
}