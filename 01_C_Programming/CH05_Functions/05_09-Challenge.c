#include <stdio.h>

void line(int x, char y)
{
    int z;
    for(z=0; z<x; z++)
        putchar(y);
    putchar('\n');
}

int main()
{
	puts("Report on Extraterrestrial Activity");
	line(5,'*');

	return(0);
}
