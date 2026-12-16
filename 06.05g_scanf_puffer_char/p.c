#include <stdio.h>

int main()
{
	char a, b, c;

	printf("a: ");			// Ausgabe "a: "

	scanf("%c", &a);		// Puffer ist leer und scanf blockiert;
							// bei Eingabe "a⏎" landet "a\n" im Puffer; 
							// davon wird 'a' in Variable a abgelegt und
							// '\n' ist noch im Puffer

	printf("b: ");			// Ausgabe "b: "

	scanf("%c", &b);		// scanf konsumiert das noch übrige '\n' aus
							// dem stdio-Puffer und blockiert nicht

	scanf("%c", &c);		// scanf blockiert, da Puffer jetzt leer ist
							// Bei Eingabe "b⏎" landet "b\n" im Puffer; 
							// scanf liest 'b' in Variable c ein; 
							// '\n' bleibt im Puffer
	printf("a: %c\n", a);
	printf("b: %c\n", b);
	printf("c: %c\n", c);
}