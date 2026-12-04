#include <stdio.h>

#define PI 3.14159f

int main(void)
{
    float area;
    float radius;

    printf("Enter the radius: ");
    if (scanf("%f", &radius) != 1 || radius < 0.0f)
    {
        fprintf(stderr, "Please enter a non-negative radius.\n");
        return 1;
    }

    area = PI * radius * radius;
    printf("Circle area = %.2f\n", area);

    return 0;
}
