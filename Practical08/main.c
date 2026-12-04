#include <stdio.h>  // Provides printf() and scanf()
int main(void)
{
    int a, b, c, max;         // Stores the input numbers and maximum
    float value = 12.5f;      // Float value for type-casting example
    char letter = 'A';        // Character value for type-casting example

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3)
    {
        fprintf(stderr, "Please enter three integers.\n");
        return 1;
    }

    // Find the maximum using the ternary operator
    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);

    // Convert the float value to int
    printf("Float to int: %d\n", (int)value);

    // Convert the first integer to float
    printf("Int to float: %.1f\n", (float)a);

    // Convert the character to its integer character code
    printf("Char as integer: %d\n", (int)letter);

    return 0;
}
