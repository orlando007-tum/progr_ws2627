#include <stdio.h>

int wert_verdoppeln(int a)
{
	return 2 * a;
}

int main()
{
	int wert = 5;

	printf("Doppelter Wert: %d\n", wert_verdoppeln(wert) );
}
