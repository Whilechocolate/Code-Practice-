#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n,k;
	scanf("%d %d", &n,&k);

	int arr[100] = { 0 };
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}

	int n_index = 0;
	for (int i = 0; i < n; i++) {
		if (k == arr[i]) {
			n_index = i;
			printf("%d ", n_index);
		}
		if (i == n-1 && arr[n-1] != k && n_index == 0) {
			printf("-1");
		}
	}
	return 0;
}