#include <stdio.h>

int main()
{
	char s1[6];
	char s2[20];

	printf("Zeichenkette: ");

	scanf("%5s", s1);
	scanf("%19s", s2);

	printf("s1: %s\n", s1);
	printf("s2: %s\n", s2);
}