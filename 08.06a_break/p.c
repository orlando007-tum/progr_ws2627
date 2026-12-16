#include <stdio.h>

int main(void)
{
	int i = 1;

	while(1)				// Endlosschleife
	{
		printf("%d ", i++);
		if(i > 5) break;	// Abbruch wenn i > 5
	}
	printf("\n");
}