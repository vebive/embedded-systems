#include <stdio.h>

void recurse(int a)
{
	a++;
	if( a>10 )
		return;
	printf("%d\n", a);
	recurse(a);
}

int main() 
{
	recurse(0);

	return 0;
}


// This code shows a recursive function
// where it continuously prints

//By adding the if statement and return, we can avoid the recursive function.