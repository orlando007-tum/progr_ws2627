#include <stdio.h>

int main()
{
	int a, b = 1;

	a = (1 || (b = 2));		// "b = 2" wird NICHT ausgeführt, da "1" den 
							// ODER-Ausdruck bereits "wahr" gemacht hat
							// und er durch "b = 2" nicht mehr "falsch" 
							// werden kann.

	printf("b: %d\n", b ); 	// b: 1

	a = (0 || (b = 2));		// "b = 2" WIRD ausgeführt, da wegen der "0" 
							// der ODER-Ausdruck bisher "falsch" ist, und 
							// durch den rechten Ausdruck "b = 2" aber 
							// noch "wahr" werden könnte

	printf("b: %d\n", b ); 	// b: 2
}