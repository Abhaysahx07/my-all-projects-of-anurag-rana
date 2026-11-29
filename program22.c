#include <stdio.h>

void printOddNumbers(int n)
{
    if (n > 10)
        return;

    printf("%d ", n);
    printOddNumbers(n + 2);
}

int main()
{
    printOddNumbers(1);
    return 0;
}
