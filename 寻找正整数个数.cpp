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

	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - 1 - i; j++) {
			if (arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}

	for (int i = 0; i < n; i++) {
		int p = arr[i];
		int counts = 0;
		if(arr[i]!=arr[i-1]){
			for (int j = 0; j < n; j++) {
				if (p == arr[j]) {
					counts++;
			}
				if(j==n-1){
					printf("%d:%d\n", p, counts);
			}
		}
		}
	}
	return 0;
}