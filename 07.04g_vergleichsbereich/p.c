static inline double my_fabs(double x) { return x < 0 ? -x : x; }

#include <stdio.h>

int main()
{
	printf("1.1 * 1.1 == 1.21: %d\n", 1.1 * 1.1 == 1.21); 	// 0 FEHLER!!
	
	printf("1.1 * 1.1 == 1.21: %d\n", 						// 1 OK
		my_fabs(1.1 * 1.1 - 1.21) < 0.0000000001 );
}