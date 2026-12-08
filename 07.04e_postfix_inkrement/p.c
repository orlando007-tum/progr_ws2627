#include <stdio.h>

int main()
{
	int a = 1;

	int b = a++;			// zuerst b <- a, anschließend a <- a + 1

	printf("a: %d\n", a);	// Ausgabe a: 2
	printf("b: %d\n", b);	// Ausgabe b: 1
}