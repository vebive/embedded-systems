//Static Variables are also local but retain their values even after the function finishes, useful for preserving state.

#include <stdio.h>

char *myname(void)
{
	char me[] = "Vince Emmanuel Bive";

	return(me);
}

int main()
{
	printf("This portfolio was prepared by Engr. %s\n", myname() );

	return(0);
}

//to explore, try to remove the static variable. it will display the myname function as (null)