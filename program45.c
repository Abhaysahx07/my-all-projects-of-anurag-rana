#include <stdio.h>

void printTable(int number, int i) {
    if (i > 10)
        return;

    printf("%d x %d = %d\n", number, i, number * i);
    printTable(number, i + 1);
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printTable(number, 1);

    return 0;
}
