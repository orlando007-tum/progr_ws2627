#include <stdio.h>

int main(void)
{
	char c;
	double x, y, z;

	printf("x: ");
	scanf("%lf", &x);

	printf("y: ");
	scanf("%lf", &y);

	printf("\n+ Addieren\n- Subtrahieren\n"
		   "* Multiplizieren\n/ Dividieren\n\n"
		   "Auswahl: ");
	scanf(" %c", &c);
























	printf("%.2f %c %.2f = %.2f\n", x, c, y, z);
}