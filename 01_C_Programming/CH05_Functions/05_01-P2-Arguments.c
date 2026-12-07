#include <stdio.h>

int total(int a, int b, int c, int d, int e, int f)
{
	return a+b+c+d+e+f;
}

char *title(void)
{
	return("Here is the total:");
}

int main()
{
	printf("%s %d\n",
			title(),
			total(1,2,3,4,5,6)
		  );
	return 0;
}