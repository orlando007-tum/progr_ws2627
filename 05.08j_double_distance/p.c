#include <stdio.h>

int main()
{

double a;
double *b=&a;

printf("double: %zu\n", (char*) (b+1) - (char*) b );

}