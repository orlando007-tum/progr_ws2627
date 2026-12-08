#include <stdio.h>

int main()
{
	int anzahl;
	char artikel[20];

	printf("Artikel mit Anzahl: ");

	scanf("%s%d", artikel, &anzahl);

	printf("%s: %d\n", artikel, anzahl);
}