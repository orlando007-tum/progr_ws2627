#include <stdio.h>

int main()
{
	char a = 1, b = 2; 
	size_t s;

	s = sizeof(a+b) *8;

	printf("Wortbreite des Ausdrucks: %zu Bit\n", s);
}