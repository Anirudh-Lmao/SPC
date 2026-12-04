#include <stdio.h>

int main(void)
{
    int row, col;

    printf("Enter the number of rows and columns: ");
    if (scanf("%d %d", &row, &col) != 2 ||
        row < 1 || col < 1 || row > 46340 || col > 46340)
    {
        fprintf(stderr, "Enter row and column counts from 1 to 46340.\n");
        return 1;
    }

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= col; j++)
        {
            printf("%4d", i * j);
        }

        printf("\n");
    }

    return 0;
}
