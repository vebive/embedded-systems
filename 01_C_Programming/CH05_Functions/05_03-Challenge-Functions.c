#include <stdio.h>

void line (void)
{
    int y;

	for(y=0; y<40; y++)
		putchar('-');
	putchar('\n');
}

int main()
{
	puts("How to Fight Off a Robot Attack");
	line();
	puts("A Survival Guide for the 21st Century");
	line();

	return(0);
}