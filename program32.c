#include <stdio.h>

int smallestNumber(int n)
{
    if (n <= 1)
        return 1;

    return smallestNumber(n - 1);
}

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 1)
        printf("Please enter a positive number.\n");
    else
        printf("Smallest number from %d to 1 is %d\n", n, smallestNumber(n));

    return 0;
}
