#include <stdio.h>

int main()
{
	volatile int a = 123;

	if(a < 0)
	{
		a = -1;
	}
	else if (a > 0)
	{
		a = 1;
	}
}