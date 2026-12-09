#include <stdio.h>

int main()
{
	double d=1234.5;
	double *p = &d;

	*p=2 * *p;


	printf("d: %.2f\n", d);
}