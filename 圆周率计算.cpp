#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() 
{
	int n;
	scanf("%d", &n);

	double sum = 0;
	for (int i = 0; i < n; i++) {
		double x = 1.0 / (2.0 * i + 1.0) * pow((-1.0), i);
		sum += x;
	}

	double pi = 4 * sum;
	printf("%.6f", pi);

	return 0;
}