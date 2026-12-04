#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float marks1;
    float marks2;
    float marks3;

    printf("Enter your name: ");
    if (scanf(" %49[^\n]", name) != 1)
    {
        fprintf(stderr, "Could not read the name.\n");
        return 1;
    }

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1 || age < 0)
    {
        fprintf(stderr, "Please enter a valid, non-negative age.\n");
        return 1;
    }

    printf("Enter marks in three subjects: ");
    if (scanf("%f %f %f", &marks1, &marks2, &marks3) != 3 ||
        marks1 < 0.0f || marks1 > 100.0f ||
        marks2 < 0.0f || marks2 > 100.0f ||
        marks3 < 0.0f || marks3 > 100.0f)
    {
        fprintf(stderr, "Enter three marks between 0 and 100.\n");
        return 1;
    }

    printf("\n--- Student Details ---\n");
    printf("Name:      %s\n", name);
    printf("Age:       %d\n", age);
    printf("Subject 1: %.2f\n", marks1);
    printf("Subject 2: %.2f\n", marks2);
    printf("Subject 3: %.2f\n", marks3);

    return 0;
}
