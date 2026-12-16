#include <stdio.h>

int main(void)
{
	int i;

	i = 1;			// Initialisierung

	while(i <= 10)	// Steuerausdruck prüfen
	{
		printf("%d\n", i);

		i = i + 1;	// Schleifenvariable anpassen
	}
}