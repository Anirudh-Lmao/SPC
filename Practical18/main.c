#include <stdio.h>

int main(void)
{
    int first = 0;
    int second = 1;

    printf("First 10 Fibonacci numbers: ");
    for (int term = 1; term <= 10; term++)
    {
        printf("%d ", first);
        if (term < 10)
        {
            int next = first + second;
            first = second;
            second = next;
        }
    }
    printf("\n");

    int limit;
    long long evenSum = 0;
    printf("Enter a positive limit (up to 92680): ");
    if (scanf("%d", &limit) != 1 || limit < 1 || limit > 92680)
    {
        fprintf(stderr, "Enter a limit from 1 to 92680.\n");
        return 1;
    }

    for (int value = 2; value <= limit; value += 2)
        evenSum += value;
    printf("Sum of even numbers up to %d = %lld\n", limit, evenSum);

    printf("break example: ");
    for (int value = 1; value <= 10; value++)
    {
        if (value == 5)
            break;
        printf("%d ", value);
    }

    printf("\ncontinue example: ");
    for (int value = 1; value <= 10; value++)
    {
        if (value == 5)
            continue;
        printf("%d ", value);
    }

    printf("\ngoto example: ");
    int value = 1;
loop:
    if (value > 10)
        goto end;
    if (value == 5)
    {
        value++;
        goto loop;
    }

    printf("%d ", value);
    value++;
    goto loop;
end:
    printf("\n");

    return 0;
}
