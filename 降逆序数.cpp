#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
	int n;
	scanf("%d", &n);

	int arr[7] = { 0 };
	int counts = 0;
	int i = 0;
	int temp = n;
	while (temp) {
		arr[i] =temp % 10;
		temp /= 10;
		counts++;
		i++;
	}

	int m = 0;
	temp = counts - 1;
	for (int i = 0; i < counts; i++) {
		m += arr[i] * pow(10, temp);
		temp--;
	}

	for (int i = 0; i < counts - 1; i++) {
		for (int j = 0; j < counts - 1 - i; j++) {
			if (arr[j] < arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	int p = 0;
	temp = counts - 1;
	for (int i = 0; i < counts; i++) {
		p += arr[i] * pow(10, temp);
		temp--;
	}

	int sum = p + m;
	printf("%d", sum);
	return 0;
}