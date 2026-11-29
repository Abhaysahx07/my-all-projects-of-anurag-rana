#include <stdio.h>

int largestNumber(int n)
{
    if (n == 1)
        return 1;

    return n;
}

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 1)
    {
        printf("Please enter a number greater than 0.\n");
        return 0;
    }

    printf("Largest number from 1 to %d is %d\n", n, largestNumber(n));

    return 0;
}
