#include <stdio.h>

void add(int x, int y)
{
    int z;
    z = x + y;
    printf("\n%d + %d = %d", x, y, z);
    return;
}

void subtract(int x, int y)
{
    int z;
    z = x - y;
    printf("\n%d - %d = %d", x, y, z);
    return;
}

void multiply(int x, int y)
{
    int z;
    z = x * y;
    printf("\n%d * %d = %d", x, y, z);
    return;
}

float divide(int x, int y)
{
    int z;
    z = x/y;
    return(z);
}

int main()
{
	int a,b;

	printf("Enter two values, separated by a space: ");
	scanf("%d",&a);
	scanf("%d",&b);

	add(a,b);
	subtract(a,b);
	multiply(a,b);
	printf("\n%d / %d = %f",a,b, divide(a,b));
	
	return 0;
}