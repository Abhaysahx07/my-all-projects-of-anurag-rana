//WAP to print square area
#include <stdio.h>
int main()
{
    float side, area;
    printf("Enter side of square: ");
    scanf("%f", &side);
    area = side * side;
    printf("Area of square: %.2f\n", area);
    return 0;
}6