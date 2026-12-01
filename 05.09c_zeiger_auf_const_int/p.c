#include <stdio.h>

int main()
{
	const int a = 1;		// ok, Initialisierung

	const int *b = &a;		// Kein Compiler-Fehler oder Warnung
							// b ist jetzt "Zeiger auf const int"

	*b = 2;					// Compiler FEHLER: "read-only variable is 
							// not assignable" (auf "const int" kann
							// nicht geschrieben werden)
}