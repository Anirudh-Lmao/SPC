#include <math.h>
#include <stdio.h>

int main(void)
{
    float u, a, t, b, c, p;
    float velocity, distance, resultT, resultH;

    printf("Enter u, a, t, b, c and p: ");
    if (scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p) != 6 ||
        b < 0.0f)
    {
        fprintf(stderr, "Enter six valid values; b must be non-negative.\n");
        return 1;
    }

    velocity = u + a * t;
    distance = u * t + 0.5f * a * powf(t, 2.0f);
    resultT = 2.0f * a + sqrtf(b) + 9.0f * c;
    resultH = sqrtf(powf(b, 2.0f) + powf(p, 2.0f));

    printf("V = %.2f\n", velocity);
    printf("S = %.2f\n", distance);
    printf("T = %.2f\n", resultT);
    printf("H = %.2f\n", resultH);

    return 0;
}
