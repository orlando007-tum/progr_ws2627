#include <stdio.h>

double times2(double d)// Geben Sie hier die Definition der Funktion times2 an
{
	return 2*d;
}


int main()
{
	double d = 6.25, d2;

	// Rufen Sie hier die Funktion times2 auf und
	// übergeben sie ihr Variable d als Parameter.
	// Der Rückgabewert der Funktion soll in
	// Variable d2 abgespeichert werden.
	
	d2=times2(d);

	printf("d2: %.2f\n",  d2);
}