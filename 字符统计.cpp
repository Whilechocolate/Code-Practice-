#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int cout = 0;

	for (int i=0 ;  i< 5; i++) {
		char ch;

		do {
			scanf("%c", &ch); // ¶ÁÈ¡Ò»¸ö×Ö·û
		} while (ch == ' ' || ch == '\n');

		if (ch == 'a' || ch == 'A') {
			cout++;
		}
	}
	printf("%d", cout);
	return 0;
}