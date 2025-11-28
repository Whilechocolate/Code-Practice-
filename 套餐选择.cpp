#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int t;
	scanf("%d", &t);

	double A_cost = t * 0.6;
	double B_cost = 50.0 + t * 0.4;

	char ch = (A_cost >= B_cost) ? 'B' : 'A';
	printf("%.2lf\n%.2lf\n%c", A_cost, B_cost, ch);

	return 0;
}