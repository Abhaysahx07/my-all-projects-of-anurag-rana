#include <stdio.h>

int quotient(int dividend, int divisor)
{
    if (dividend < divisor)
        return 0;

    return 1 + quotient(dividend - divisor, divisor);
}

int main()
{
    int dividend, divisor;

    printf("Enter dividend: ");
    scanf("%d", &dividend);

    printf("Enter divisor: ");
    scanf("%d", &divisor);

    if (divisor == 0)
        printf("Division by zero is not allowed.\n");
    else
        printf("Quotient = %d\n", quotient(dividend, divisor));

    return 0;
}
