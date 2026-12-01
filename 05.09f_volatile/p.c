#include <stdio.h>


int minus_3(int a)
{
	volatile int b = a;

	b = b - 1;
	b = b - 1;
	b = b - 1;

	return b;
}




int main()
{
	int a = 10;

	printf("Wert: ");

	a = scanf("%d", &a);
	
	printf("Ergebnis: %d\n", a);
}