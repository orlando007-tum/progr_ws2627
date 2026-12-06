#include <stdio.h>

int main()
{
	long l;
	int *p;

	p = nullptr;				// ok mit -std=c23
	l = (long) nullptr;			// Fehler - Direkte Umwandlung in Ganzzahl
	l = (long)(void*) nullptr;	// ok

	printf("nullptr: %p\n", nullptr);	// 0x0
	printf("l: %ld\n", l);				// 0
}