#include <stdio.h>
int globalNumber = 10;  // Global variable
int main(void)
{
    const int daysInWeek = 7;  // Constant
    int age = 18;              // Integer variable
    float height = 5.6f;       // Float variable
    char grade = 'A';          // Character variable
    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);
    printf("Days in a week: %d\n", daysInWeek);
    printf("Global number: %d\n", globalNumber);

    return 0;
}

