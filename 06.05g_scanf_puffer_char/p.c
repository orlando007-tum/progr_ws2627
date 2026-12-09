#include <stdio.h>

int main()
{
	char a, b, c;

	printf("a: ");
	scanf("%c", &a);

	printf("b: ");
	scanf("%c", &b);
	scanf("%c", &c);

	printf("a: %c\n", a);
	printf("b: %c\n", b);
	printf("c: %c\n", c);
}