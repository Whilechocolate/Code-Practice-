#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<math.h>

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

	for (int a = 2; a <= n; a++) {
		int b = n - a;
		if (isPrime(b) && isPrime(a)) {
				printf("%d %d",a ,b );
				break;
		}
	}
	return 0;
}