#include <stdio.h>

int main()
{
	float a = 1.0;
	short b = 1;
	printf("%p\n",  &a);  // 0x16ba6ed1c
	printf("%p\n",  &b);  // 0x16ba6ed1a
	printf("%f\n", *&a);  // float(0x3f000000) = 1.0, d.h. *&a == a
	printf("%d\n", *&b);  // short(0x0001) = 1, d.h. *&b == b
}