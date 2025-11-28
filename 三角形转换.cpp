#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int a, b, c;
	scanf("%d %d %d", &a, &b, &c);

	if (a + b > c && a + c > b && b + c > a) {
		if (a * a + b * b == c * c) {
			int s = a * b / 2;
			printf("%d", s);
		}
		else if (a * a + c * c == b * b) {
			int s = a * c / 2;
			printf("%d", s);
		}
		else if( c * c + b * b == a * a) {
			int s = c * b / 2;
			printf("%d", s);
		}
		else {
			printf("其他三角形");
		}
	}
	else {
		printf("不是三角形");
	}
	return 0;
}