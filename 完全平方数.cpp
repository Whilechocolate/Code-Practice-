#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
	int n;
	scanf("%d", &n);

	double sn1 = sqrt(n);
	int sn2 = sqrt(n);
	if (sn1 == sn2) {
		printf("%d", sn2);
	}
	else {
		printf("no");
	}
	return 0;
}