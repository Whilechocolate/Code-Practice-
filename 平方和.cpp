#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int m, n;
	scanf("%d %d", &m, &n);

	int sum = 0;
	for (int i = m; i <= n; i++) {
		sum += i * i;
	}
	printf("%d", sum);

	return 0;
}