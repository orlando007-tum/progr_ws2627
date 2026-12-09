#include <stdio.h>
// Wert von a in Main ist 1
void f(int a)
{
	a = 2;
}

int main()
{
	int a = 1;

	f(a);

	printf("Wert von a in main: %d\n", a);
}