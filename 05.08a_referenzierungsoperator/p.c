#include <stdio.h>

int main()
{
	float a = 1.0;
	short b = 1;
	printf("%p\n", &a);		// 0x16ba6ed1c
	printf("%p\n", &b);		// 0x16ba6ed1a
}