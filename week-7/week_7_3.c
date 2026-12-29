//A program using preprocessor directives to calculate the area of a circle and the perimeter of  rectangle.
#include <stdio.h>
#define PI 3.14
#define AREA(r) (PI*r*r)
#define PERI(l,b) (2*(l+b))

int main()
{
    float r,l,b;

    printf("Enter radius: ");
    scanf("%f",&r);

    printf("Area of circle = %.2f\n",AREA(r));

    printf("Enter length and breadth: ");
    scanf("%f%f",&l,&b);

    printf("Perimeter of rectangle = %.2f",PERI(l,b));

    return 0;
}
