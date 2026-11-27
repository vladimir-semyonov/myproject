#include <stdio.h>

int main() {
	int a, b;
	char c = getchar() ;
	scanf_s("%d", &a);
	scanf_s("%d", &b);
	if (c == '+') printf_s("%d", a + b);
	if (c == '-') printf_s("%d", a + b);
	if (c == '*') printf_s("%d", a + b);
	return 0;
}
