#include <stdio.h>

int main()
{
	unsigned int a, b;
	unsigned long c;

	printf("a: 0x");
	scanf("%x", &a);

	printf("b: 0x");
	scanf("%x", &b);

	// Datenwort c aus a und b zusammensetzen
	// a = Bits 63..32, b = Bits 31..0
	c = (long) a << 32 | (long) b;

	printf("c: %#018lx\n", c);
}