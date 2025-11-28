#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	double km;
	int wm;
	scanf("%lf %d", &km, &wm);

	int w_cost = (wm / 5) * 2;
	double s_cost = 0;
	if (km <= 3.0) {
		s_cost = 10.0;
	}
	else if (km > 3.0 && km <= 10.0) {
		s_cost = 10.0 + (km - 3.0) * 2.0;
	}
	else {
		s_cost = 24.0 + (km - 10.0) * 3.0;
	}
	
	int total_cost = int(w_cost+s_cost+0.5);
	printf("%d", total_cost);
	return 0;
}