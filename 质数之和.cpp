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
	int arr[200] = { 0 };
	int cout = 0;
	int num = 2;
	
	while (cout < 200) {
		if (isPrime(num)) {
			arr[cout++] = num;
		}
		num++;
	}

	int a, b;
	scanf("%d %d", &a, &b);
	int max = (a > b) ? a : b;
	int min = (a < b) ? a : b;

	int sum = 0;
	for (int i = min-1; i < max; i++) {
		sum += arr[i];
	}

	printf("%d", sum);
	return 0;
}