#include <stdio.h>

int main(void)
{
    int n;
    int i = 1;
    int sum = 0;

    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 65535)
    {
        fprintf(stderr, "Enter a positive integer no greater than 65535.\n");
        return 1;
    }

    while (i <= n)
    {
        sum += i;
        i++;
    }

    printf("Sum of the first %d natural numbers = %d\n", n, sum);

    return 0;
}
