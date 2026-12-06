#include <stdio.h>

const int a = 1;

int main()
{
	int *b = &a;	// Compiler-Warnung: initializing 'int *' with an ex-
					// pression of type 'const int *' discards qualifiers

	*b = 2;			// kein Compiler-Fehler, keine Warnung

	printf("*b: %d\n", *b);
}