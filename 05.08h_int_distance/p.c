#include <stdio.h>

int main()
{
	int a;
	int *p = &a;

	printf("p:     %p\n", p);		// p:     0x16d286c4c
	printf("p + 1: %p\n", p + 1);	// p + 1: 0x16d286c50
}