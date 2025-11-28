#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n;
	scanf("%d", &n);

	int tem[10];
	double hel[10];
	for (int i = 0; i < n; i++) {
		scanf("%d", &tem[i]);
		hel[i] = 9.0 / 5.0 * tem[i] + 32.0;
	}
	
	double sum = 0.0;
	double max = hel[0];
	double min = hel[0];
	for (int i = 0; i < n ; i++) {
		sum += hel[i];
		if (hel[i] > max) {
			max = hel[i];
		}
		if (hel[i] < min) {
			min = hel[i];
		}
	}
	double avg = sum / double(n);

	int cout = 0;
	for (int i = 0; i < n; i++) {
		printf("%.1f", hel[i]);
		cout++;
		if (cout < n) {
			if (((i+1) % 5) != 0||i==0) {
				printf(" ");
			}
			else {
				printf("\n");
			}
		}
	}
	printf("\n");
	
	printf("%.1f %.1f %.1f", min, max, avg);
	return 0;
}