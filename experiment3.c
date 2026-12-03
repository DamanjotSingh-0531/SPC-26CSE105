#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main()
{
    float radius, area;

    printf("Enter the radius of circle: ");
    scanf("%f", &radius);

    area = PI * SQUARE(radius);

    printf("Area of circle = %.2f\n", area);

    return 0;
}