#include <stdio.h>

int main()
{
	char s[20];

	printf("Zeichenkette: ");
	scanf("%[^\n]19s", s);
	printf("Ausgabe: %s\n", s);
}