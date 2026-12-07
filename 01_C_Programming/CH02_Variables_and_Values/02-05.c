#include <stdio.h>

#define MAX 20 //this is for Part 5

void line(int v)
{
    int x;

    for(x=0; x<v; x++)
    {
        if(x>=MAX)
            break;

        putchar('-');
    }
    putchar('\n');
}

int main()
{
    //Part 1

    int a;

    a = 4+5;
    printf("4 + 5 = %d\n", a);
    printf("\n");

    //Part 2

    putchar('H');
    putchar('e');
    putchar('l');
    putchar('l');
    puts("o!");
    printf("\n");

    //Part 3

    puts("Sana all programmer!");
    printf("\n");

    //Part 4
    
    const int count = 10;

    printf("Please count to %d\n", count);
    printf("Do not count to %d\n", count+1);
    printf("Do not stop at %d\n", count-1);
    printf("\n");

    //Part 5
    int value;

    printf("Enter a positive value less than %d: ", MAX);
    scanf("%d", &value);
    line(value);

    return(0);

}

