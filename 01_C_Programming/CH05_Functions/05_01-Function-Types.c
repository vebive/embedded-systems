#include <stdio.h>

char valchar(void)
{
	return 'Z';
}

int valint(void)
{
	return 67;
}

float valfloat(void)
{
	return 8.91;
}

double valdouble(void)
{
	return 6.0233e23;
}

void valvoid(void)
{
	puts("void function returns nothing!");
}

int main()
{
	printf("char function returns %c\n",valchar() );
	printf("int function returns %d\n",valint() );
	printf("float function returns %f\n",valfloat() );
	printf("double function returns %f\n",valdouble() );
	valvoid();

	return 0;
}