#include <stdio.h>
# define PI 3.14
#define area(r) (PI*(r)*(r))
#define perimeter(l,b) (2*(l+b))

int main()
{
    float r,l,b;
    float area,perimeter;
    printf("Enter radius of circle:");
    scanf("%f",&r);
    printf("Enter length of rectangle:");
    scanf("%f",&l);
    printf("Enter breadth of rectangle:");
    scanf("%f",&b);
    printf("Area of circle=%f",area(r));
    printf("\n Perimeter of rectangle:%f",perimeter(l,b));
    return 0;
}