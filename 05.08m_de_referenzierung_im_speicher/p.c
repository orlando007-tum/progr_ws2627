#include <stdio.h>

int main()
{
	float a = 1.0;		// (1)
	short b = 1;		// (2)

	float *pa = &a;		// (3)
	short *pb = &b;		// (4)

	float c = *pa;		// (5)
	short d = *pb;		// (6)
}