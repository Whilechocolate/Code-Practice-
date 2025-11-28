#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int a, b;
	scanf("%d %d", &a, &b);

	for (int n = a; n <= b; n++) {
		int sum = 0;
		for (int i = 1; i <n; i++) {
			if (n % i == 0) {
				sum += i;
			}		
		}
		if (sum == n) {
			printf("%d\n", n);
		}
	}
	return 0;
}