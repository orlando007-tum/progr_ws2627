#include <stdio.h>

int main()
{
	int monat, tag;
	char name[50];

	printf("Monat und Tag mit Feiertag: ");

	// Hier scanf-Aufruf angeben
scanf("%d-%d-%[^\n]s", &monat, &tag, name);
	
	printf("Monat:     %d\n", monat);
	printf("Tag:       %d\n", tag);
	printf("Feiertag:  %s\n", name);

}