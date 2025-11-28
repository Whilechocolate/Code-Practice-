#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n;
	scanf("%d", &n);

	int cout1 = 0;
	int cout2 = 0;
	char ch;

	while (1) {
		scanf("%c", &ch);
		if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
			int reminder = int(ch) % n;
			if (reminder % 2 == 0) {
				cout1++;
			}
			else {
				cout2++;
			}
		}
		if (ch == '!') {
			break;
		}
	}
	printf("%d %d", cout2, cout1);
	return 0;
}