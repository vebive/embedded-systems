#include <stdio.h>

int main()
{
	int alpha; //Normal Variable
	int *ptr; //Pointer Declaration

	alpha = 99;
	ptr = &alpha;

	printf("The address of variable alpha is %p\n", &alpha);
	printf("The value stored in pointer ptr is %p\n", ptr);

    printf("The content of variable alpha is %d\n", alpha);
    printf("The content of memory address %p is %d\n", ptr, *ptr); //so *ptr == alpha

    *ptr = 66;
    printf("Variable alpha is changed to %d\n", alpha, *ptr);

	return(0);
}
