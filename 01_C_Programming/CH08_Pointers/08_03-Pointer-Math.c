#include <stdio.h>

int main()
{
    printf("Part 1\n");
	int alpha;
	int *pa;
    
	pa = &alpha;
	printf("%p\n", pa);
	printf("%p\n", pa+1);

    //--------------------------------------

    printf("\nPart 2\n");
    int twos[5] = { 2, 4, 6, 8, 10 };
	int *pt;

	pt = twos;
	printf("%p\n", pt);
	printf("%p\n", pt+1);

    //--------------------------------------

    printf("\nPart 3\n");
    char letters[5] = { 'a', 'b', 'c', 'd', 'e' };
	char *pt2;

	pt2 = letters;
	printf("%p\n", pt);
	printf("%p\n", pt+1);

    //--------------------------------------

    printf("\nPart 4\n");
    double twos2[5] = { 2.2, 4.4, 6.6, 8.8, 10.1 };
	double *pt3;

	pt3 = twos2;
	printf("%p\n", pt);
	printf("%p\n", pt+1);

    //--------------------------------------

    printf("\nPart 5\n");
    printf("Size of variable storage:\n");
	printf("char\t%lu\n", sizeof(char) );
	printf("int\t%lu\n", sizeof(int) );
	printf("float\t%lu\n", sizeof(float) );
	printf("double\t%lu\n", sizeof(double) );

	return(0);
}