#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100)
    {
        fprintf(stderr, "Enter a whole-number mark from 0 to 100.\n");
        return 1;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    switch (grade)
    {
        case 'A':
            printf("Grade: A - Excellent\n");
            break;
        case 'B':
            printf("Grade: B - Very good\n");
            break;
        case 'C':
            printf("Grade: C - Good\n");
            break;
        case 'D':
            printf("Grade: D - Pass\n");
            break;
        default:
            printf("Grade: F - Needs improvement\n");
    }

    return 0;
}
