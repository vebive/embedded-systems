#include <stdio.h>

//Common Conversion Characters
// %d, %i   - integer as a decimal
// %u       - unsigned integer
// %f       - floating point (float, double)
// %e, %E   - scientific notation
// %g, %G   - floating-point / scientific output for large number
// %c       - single character
// %s       - string
// %x, %X   - hexadecimal
// %o       - octal (base-8)
// %p       -memory address in hexadecimal
// %z       - memory size (of size_t value)
// %%       - outputs the % character

int main(){
    
float pi = 3.14159;

printf("The value of pi: %.6f\n", pi);

    return(0);
}
