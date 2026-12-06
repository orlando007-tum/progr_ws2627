#include <stdio.h>

int main()
{
	int a = 0x12345678, b = 1, c;
	
	c = (short)a + (short)b;

	printf("c: %#x\n", c);
}