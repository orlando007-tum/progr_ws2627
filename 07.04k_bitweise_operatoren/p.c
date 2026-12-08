#include <stdio.h>

int main()
{
	int a;

	printf("Eingabe: ");
	scanf("%d", &a);

	// In Datenwort a Bit 2 und 3 (auf 1) setzen, 
	// Bit 7 und 10 löschen und Bit 12 und 15 ändern


	printf("Ergebnis: %#x\n", a);
}