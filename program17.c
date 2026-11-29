#include <stdio.h>

void printNumbers(int n)
{
    if (n < 1)
        return;

    printf("%d ", n);
    printNumbers(n - 1);
}

int main()
{
    printNumbers(5);
    return 0;
}
