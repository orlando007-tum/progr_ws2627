#include <stdio.h>

int main()
{
	int a;

	printf("a: ");
	scanf("%d", &a);

	printf("Variable a ist %s Null\n", a > 0 ? "größer" : "kleiner");
}