#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	char ch;
	int cout1 = 0;
	int cout2 = 0;
	int cout3 = 0;
	while (1) {
		scanf("%c", &ch);
		if (ch >= 'A' && ch <= 'Z') {
			cout1++;
		}
		else if (ch >= 'a' && ch <= 'z') {
			cout2++;
		}
		else if (ch >= '0' && ch <= '9') {
			cout3++;
		}
		else if (ch == '!') {
			break;
		}
	}
	printf("%d %d %d", cout1, cout2, cout3);;
	return 0;
}