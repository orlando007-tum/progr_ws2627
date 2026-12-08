#include <stdio.h>

int main()
{
	unsigned char a, b;

	printf("a: 0x");
	scanf("%hhx", &a);

	// Obere 4 Bits mit den unteren 4 Bits vertauschen
	b = a << 4;
	a = ((a & 0xf0) >> 4) | b;

	printf("a: %#hhx\n", a);
}