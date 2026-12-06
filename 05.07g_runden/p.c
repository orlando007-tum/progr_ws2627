#include <stdio.h>

double runden (double N)// Hier Funktion "runden" implementieren
{
	return (int) (N+0.5);
}


int main()
{
	double a = 3.49999, b = 3.5;

	printf("a: %.05f\n", runden(a) );
	printf("b: %.05f\n", runden(b) );
}