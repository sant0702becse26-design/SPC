#include <stdio.h>

int main()
{
    float l, b, base, h;

    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);

    printf("Enter base and height: ");
    scanf("%f %f", &base, &h);

    printf("Area of rectangle = %.2f\n", l * b);

    printf("Area of triangle = %.2f\n", 0.5 * base * h);

    return 0;
}
