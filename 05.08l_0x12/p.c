#include <stdio.h>

int main()
{
	int i = 0x12345678;

	printf("Wert: %#x\n", *((char *)&i + 3));
}