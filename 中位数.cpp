#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n;
	scanf("%d", &n);

	int arr[100] = { 0 };
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}

	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += arr[i];
	}

	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - 1 - i; j++) {
			if (arr[j] > arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}

	if (n % 2 != 0) {
		printf("%d Odd %d", sum, arr[(n + 1) / 2-1]);
	}
	else {
		printf("%d Even %.2f", sum, (arr[n / 2 - 1] + arr[n / 2]) / 2.00);
	}
	return 0;
}