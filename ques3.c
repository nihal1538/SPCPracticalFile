#include <stdio.h>
#define PI 3.14159

int main() {
    float r, l, w;
    printf("Enter radius of circle: ");
    scanf("%f", &r);
    printf("Circle Area = %.2f, Circumference = %.2f\n", PI * r * r, 2 * PI * r);

    printf("Enter length and width of rectangle: ");
    scanf("%f %f", &l, &w);
    printf("Rectangle Area = %.2f, Perimeter = %.2f\n", l * w, 2 * (l + w));
    return 0;
}

