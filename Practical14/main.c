#include <stdio.h>

int main(void)
{
    int terms;
    unsigned long long first = 0;
    unsigned long long second = 1;

    printf("Enter the number of terms (0-94): ");
    if (scanf("%d", &terms) != 1 || terms < 0 || terms > 94)
    {
        fprintf(stderr, "Enter a number of terms from 0 to 94.\n");
        return 1;
    }

    for (int i = 0; i < terms; i++)
    {
        printf("%llu ", first);
        if (i + 1 < terms)
        {
            unsigned long long next = first + second;
            first = second;
            second = next;
        }
    }

    printf("\n");
    return 0;
}
