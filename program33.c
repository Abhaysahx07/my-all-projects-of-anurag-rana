#include <stdio.h>

long long product(int n)
{
    if (n == 1)
        return 1;

    return n * product(n - 1);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 1)
        printf("Please enter a number greater than or equal to 1.\n");
    else
        printf("Product from 1 to %d = %lld\n", n, product(n));

    return 0;
}
