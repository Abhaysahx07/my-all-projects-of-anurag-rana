#include <stdio.h>

long long triangularNumber(int n)
{
    return (long long)n * (n + 1) / 2;
}

int main()
{
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("n must be a positive integer.\n");
        return 1;
    }

    printf("The %dth triangular number is %lld\n", n,
           triangularNumber(n));

    return 0;
}
