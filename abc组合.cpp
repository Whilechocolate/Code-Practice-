#define _CRT_SECURE_NO_WARNINGS  //下面代码真有一个错误，试试找出它吧(≧▽≦)
#include <stdio.h> //Dev C++ 太阴了，用Visual Studio假装一下吧!!!

int main() { //据112寝室右真实事件乱编而来：
    int n;
    scanf("%d", &n);

    for (int a = 1; a <= 9; a++) {
        for (int c = 1; c < 9; c++) {
            int sum_ac = a + c;
            int temp = 101 * sum_ac; // Ciallo! ～(∠・ω< )⌒☆ 
            int rem = n - temp;

            if (rem >= 0 && rem % 20 == 0) { //摄影师正在拍我 (⁄ ⁄•⁄ω⁄•⁄ ⁄)
                int b = rem / 20;
                if (b >= 0 && b <= 9) {
                    printf("%d %d %d\n", a, b, c);
                }
            }
        }
    }

    return 0; //C语言还是太权威了! (╯°□°）╯︵ ┻━┻ 
} //你找到问题所在了吗?