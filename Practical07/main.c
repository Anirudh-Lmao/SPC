#include <stdio.h>
int main(void)
{
    int a = 10, b = 3;
    int x = 5;

    // Arithmetic operations

    printf("Arithmetic:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    // Relational operations: 1 means true, 0 means false

    printf("Relational:\n");
    printf("a > b: %d\n", a > b);
    printf("a == b: %d\n\n", a == b);

    // Logical operations

    printf("Logical:\n");
    printf("(a > b) && (b > 0): %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0): %d\n\n", (a < b) || (b > 0));

    // Assignment operations

    printf("Assignment:\n");
    x += 2;  // Adds 2 to x
    printf("x += 2: %d\n", x);
    x *= 3;  // Multiplies x by 3
    printf("x *= 3: %d\n\n", x);

    // Increment and decrement operations

    printf("Increment/Decrement:\n");
    x++;  // Increases x by 1
    printf("x++: %d\n", x);
    x--;  // Decreases x by 1
    printf("x--: %d\n\n", x);

    // Bitwise operations
    printf("Bitwise:\n");
    printf("a & b = %d\n", a & b);    // Bitwise AND
    printf("a | b = %d\n", a | b);    // Bitwise OR
    printf("a ^ b = %d\n", a ^ b);    // Bitwise XOR
    printf("a << 1 = %d\n", a << 1);  // Shift bits left
    printf("a >> 1 = %d\n", a >> 1);  // Shift bits right

    return 0;
}
