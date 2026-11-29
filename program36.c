#include <stdio.h>

int sumOfOddNumbers(int n)
{
    if (n <= 0)
        return 0;

    return (2 * n - 1) + sumOfOddNumbers(n - 1);
}

int main()
{
    int n;

    printf("Enter the number of odd numbers: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    printf("Sum = %d\n", sumOfOddNumbers(n));

    return 0;
}
