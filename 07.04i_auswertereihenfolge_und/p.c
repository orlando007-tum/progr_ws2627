#include <stdio.h>

int main()
{
	int a, b = 1;

	a = (0 && (b = 2));		// "b = 2" wird NICHT ausgeführt, da "0" den 
							// UND-Ausdruck bereits "falsch" gemacht hat
							// und er durch "b = 2" nicht mehr "wahr" 
							// gemacht werden kann

	printf("b: %d\n", b ); 	// b: 1

	a = (1 && (b = 2));		// "b = 2" WIRD ausgeführt, da trotz der "1" 
							// der UND-Ausdruck immer noch "falsch" werden
							// kann, wenn der rechte Operand von && 
							// "falsch" ist

	printf("b: %d\n", b ); 	// b: 2
}