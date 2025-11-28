#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    char ch;
    // 从键盘输入一个字符
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        // 大写字母 → 转成小写输出
        printf("%c\n", ch + 32); // 大写与对应小写的 ASCII 码差 32
    }
    else if (ch >= 'a' && ch <= 'z') {
        // 小写字母 → 转成大写输出
        printf("%c\n", ch - 32);
    }
    else if (ch >= '0' && ch <= '9') {
        // 数字 → 输出“[数字]是数字”
        printf("%c是数字\n", ch);
    }
    else {
        // 其他字符 → 输出“[字符]是其他字符”
        printf("%c是其他字符\n", ch);
    }

    return 0;
}