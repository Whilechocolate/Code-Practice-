#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int w;
	scanf("%d", &w);
	int a;

	if (w <= 100000) {
		a = .1 * w;
	}
	else if (w > 100000 && w <= 200000) {
		a = 10000 + (w - 100000) * .075;
	}
	else if (w > 200000 && w <= 400000) {
		a = 17500 + (w - 200000) * .05;
	}
	else if (w > 400000 && w <= 600000) {
		a = 27500 + (w - 400000) * .03;
	}
	else if (w > 600000 && w <= 1000000) {
		a = 33500 + (w - 600000) * .015;
	}
	else {
		a = 39500 + (w - 1000000) * .01;
	}
	printf("%d", a);
	return 0;
}