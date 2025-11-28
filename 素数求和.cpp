#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

static bool isPrime(int n)
{
	if (n <= 1)return false;
	if (n == 2)return true;
	if (n % 2 == 0)return false;
	for (int i = 3; i <= sqrt(n); i++) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}

int main()
{
	int n;
	scanf("%d", &n);

	if (n <= 1 || n> 100000) {
		printf("0");
	}
	else {
		int sum = 0;
		for (int i = 2; i <= n; i++) {
			if (isPrime(i)) {
				sum += i;
			}
		}
		printf("%d", sum);
	}
	return 0;
}