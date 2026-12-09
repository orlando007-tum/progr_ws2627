#include <stdio.h>

int main()
{
int i=0x12345678;

printf("Byte an Adresse &i: 0x%x \n", (*(char*) (&i) ) );

}