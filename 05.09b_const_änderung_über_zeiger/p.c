run#include <stdio.h>

int main()
{
	const int a = 1;		// ok, Initialisierung

	int *b = &a;			// Compiler Warnung: initializing 'int *'
							// with an expression of type 'const int *' 
							// discards qualifiers
							// Schreib-Zugriffe auf b sind aber ab jetzt
							// "undefined behaviour"

	*b = 2;					// Kein Compiler-Fehler oder Warnung

	printf("*b: %d\n", *b);	// Ausgabe z.B. *b = 2 (undefined behaviour)
							// Es wird der tatsächliche Wert von a aus-
							// gegeben, der auf 2 geändert wurde.

	printf("a = %d\n", a);	// Ausgabe z.B. a = 1 (undefined behaviour)
							// Compiler kann annehmen, dass a konstant
							// ist und in den printf-Aufruf dementspre-
							// chend einfach den Wert 1 hineincodieren,
							// ohne den Wert von a tatsächlich zu lesen
}