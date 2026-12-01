#include <stdio.h>

int main()
{
	int a = 123;

	printf("%d\n", *((int*) &a) );		// ok
	printf("%d\n", *((void*) &a) );		// Fehler, 'void' is incomplete
}