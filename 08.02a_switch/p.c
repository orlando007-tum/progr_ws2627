#include <stdio.h>

int main(void)
{
	int a;

	printf("Auswahl 1, 2, 3 oder 4: ");
	scanf("%d", &a);

	switch(a)
	{
	case 1:
		printf("Eins\n");
		break;	// Sprung zur ersten Anweisung nach '}'

	case 2:
		printf("Zwei\n");
		// break fehlt => kein Sprung; weiter zur nachfolgenden Anweisung

	case 3:
		printf("Drei\n");
		break;	// Sprung zur ersten Anweisung nach '}'

	case 4:
		printf("Vier\n");
		break;

	default:						 // Sprungziel für den Fall, dass andere
		printf("Falsche Auswahl\n"); // Zahl als 1, 2, 3, 4 eingegeben wurde
	}
}