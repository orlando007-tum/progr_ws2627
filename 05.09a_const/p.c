#include <stdio.h>

int main()
{
	const int a = 1;	// ok, Initialisierung

	a = 2;				// Compiler Fehler: cannot assign to variable 'a' 
						// with const-qualified type 'const int'
}