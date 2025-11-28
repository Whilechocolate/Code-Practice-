#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
	int n;
	scanf("%d", &n);

	int i = 0;
	for (; n > 1; i++) {
		int temp = n;
		if (temp % 2 == 0) {
			temp = temp / 2;
		}
		else {
			temp = temp * 3 + 1;
		}
		n = temp;
	}
	printf("%d", i);
	return 0;
}