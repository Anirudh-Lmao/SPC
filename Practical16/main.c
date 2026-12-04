#include <stdio.h>

int main(void)
{
    int rows;

    printf("Enter the number of rows: ");
    if (scanf("%d", &rows) != 1 || rows < 1)
    {
        fprintf(stderr, "Enter a positive number of rows.\n");
        return 1;
    }

    printf("\nRight-angled triangle:\n");
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nRight-aligned triangle:\n");
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= rows - i; j++)
            printf(" ");
        for (int j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    return 0;
}
