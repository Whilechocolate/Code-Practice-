#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
	int n;
	scanf("%d", &n);

	if (n % 2 == 0) {
		printf("Å¼Êý");
	}
	else {
		printf("ÆæÊý");
	}
	return 0;
}