#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main()
{
	int n;
	scanf("%d", &n);

	int arr[100] = { 0 };
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}

	int counts = 0;
	int d = arr[1] - arr[0];
	int dif = d / abs(d);
	for (int i = 1; i < n; i++) {
		d = arr[i] - arr[i - 1];
		if (dif != d / abs(d)) {
			counts++;
			dif = d / abs(d);
		}
	}
	printf("%d", counts);
	return 0;
}