#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n;
	scanf("%d", &n);

	double sum = 0;
	for (int i = 1; i <= n; i++) {
		sum += (1.0 / i + 1.0);
	}
	printf("%.1f", sum);
	
	return 0;
}