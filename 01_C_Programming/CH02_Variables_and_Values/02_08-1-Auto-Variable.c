#include <stdio.h>

// Auto variables are local to functions and discarded after the function ends; this is the default behavior.

void sum(void)
{
	auto int a,b;

	a = 91; b = 7;
	printf("%d + %d = %d\n", a, b, a+b);
}

int main()
{
	puts("Calling the sum() function:");
	sum();
	puts("done");

	return(0);
}