#include <stdio.h>

int largest(int a, int b, int c)
{
    if (a >= b && a >= c)
        return a;
    if (b >= c)
        return b;
    return c;
}

int main()
{
    int num1, num2, num3;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    printf("Largest number = %d\n", largest(num1, num2, num3));

    return 0;
}
