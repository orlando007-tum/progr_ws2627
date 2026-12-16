#include <stdio.h>

int main(void)
{
	volatile int i = 10;

	while(i)
	{
		i--;
	}
}