#include <stdio.h>

int main(void)
{
    int number, original, digit, sum = 0;

    printf("Enter a three-digit number: ");
    if (scanf("%d", &number) != 1 || number < 100 || number > 999)
    {
        fprintf(stderr, "Enter a positive three-digit integer.\n");
        return 1;
    }

    original = number;

    for (int temp = number; temp > 0; temp /= 10)
    {
        digit = temp % 10;
        sum += digit * digit * digit;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}
