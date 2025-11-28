#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n;
	int a, b;
	scanf("%d %d %d", &n, &a, &b);

	int cout = 0;
	for (int i = 0; i < n; i++) {
		int grade;
		scanf("%d", &grade);
		if (grade <= b && grade >= a) {
			cout++;
		}
	}
	printf("%d", cout);
	return 0;
}