#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n;
	scanf("%d", &n);

	int i;
	if (n == 0){
		printf("1");
	}
	else {
		for (i = 0; n > 0; i++) {
			n /= 10;
		}
		printf("%d", i);
	}

	return 0;
}