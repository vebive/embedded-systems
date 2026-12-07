#include <stdio.h>

void press(void)
{
    printf("Press any key to continue: ");
    getchar();
}

int main()
{
	puts("Carefully read these directions!");
    press();
	puts("Are you sure you read the directions?");
    press();
	puts("Okay. I'm sure you're sure.");
    press();

	return(0);
} 
