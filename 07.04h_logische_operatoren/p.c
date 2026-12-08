#include <stdio.h>

int main()
{
	printf("%d\n", 1 < 3 && 2 < 4 ); 		// 1
	printf("%d\n", 1 > 3 && 2 < 4 ); 		// 0
	printf("%d\n", 1 > 3 || 2 < 4 ); 		// 1
	printf("%d\n", 1 > 3 || 2 > 4 ); 		// 0
	printf("%d\n", !(1 > 3 || 2 > 4) ); 	// 1
}