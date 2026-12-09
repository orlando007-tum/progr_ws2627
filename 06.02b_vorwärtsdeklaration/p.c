#include <stdio.h>

int wert_verdoppeln(int);// Hier Vorwärts-Deklaration einfügen
int wert_verdoppeln(int);
// Macht keinen Unterschied, nur zweimal die gleiche Definition
int main()
{
	int wert = 5;

	printf("Doppelter Wert: %d\n", wert_verdoppeln(wert) );
}

int wert_verdoppeln(int a)
{
	return 2 * a;
}