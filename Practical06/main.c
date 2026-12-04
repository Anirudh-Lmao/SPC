#include <stdio.h>  // Provides printf()
int main(void)
{
    int a = 10, b = 3;                 // Integer variables for arithmetic
    float decimal = 5.5f;              // Float variable
    char letter = 'A';                 // Character variable
    short int smallNumber = 20;        // Short integer type modifier
    long int largeNumber = 100000L;    // Long integer type modifier
    unsigned int positiveNumber = 50;  // Unsigned integer type modifier
    // Print the size of each variable in bytes
    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(decimal));
    printf("Size of char: %zu byte\n", sizeof(letter));
    printf("Size of short int: %zu bytes\n", sizeof(smallNumber));
    printf("Size of long int: %zu bytes\n", sizeof(largeNumber));
    printf("Size of unsigned int: %zu bytes\n", sizeof(positiveNumber));
    // Perform and print sample arithmetic operations
    printf("\nAddition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);

    return 0;
}
