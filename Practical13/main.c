#include <stdio.h>

int main(void)
{
    int number;
    int digitCount = 0;
    long long reversed = 0;
    long long remaining;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1)
    {
        fprintf(stderr, "Please enter a valid integer.\n");
        return 1;
    }

    remaining = number;
    if (remaining < 0)
        remaining = -remaining;

    do
    {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
        digitCount++;
    } while (remaining > 0);

    if (number < 0)
        reversed = -reversed;

    printf("Digit count: %d\n", digitCount);
    printf("Reversed number: %lld\n", reversed);

    return 0;
}