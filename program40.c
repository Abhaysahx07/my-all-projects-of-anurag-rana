#include <stdio.h>

void printNumber(int number, int times) {
    for (int i = 0; i < times; i++) {
        printf("%d ", number);
    }
}

int main() {
    int number, times;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Enter how many times to print it: ");
    scanf("%d", &times);

    printNumber(number, times);

    return 0;
}
