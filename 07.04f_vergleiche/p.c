#include <stdio.h>

int main()
{
	printf("1 > 2:    %d\n", 1 > 2);		// 0
	printf("1 <= 2.0: %d\n", 1 <= 2.0);		// 1
	printf("1 != 2:   %d\n", 1 != 2);		// 1
	printf("1 == 2:   %d\n", 1 == 2);		// 0
	printf("1 == 1.0: %d\n", 1 == 1.0);		// 1

	// Vorsicht vor Rundungsfehlern:
	printf("1.1 * 1.1 == 1.21: %d\n", 1.1 * 1.1 == 1.21); // 0 FEHLER!!
}