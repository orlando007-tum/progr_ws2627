#include <stdio.h>

int main()
{
short p1;
short *p2= &p1;


printf("short: %zu\n", (char*)(p2 + 1) - (char*)p2);


}