#include <stdio.h>

int main() {
    int decimal, binary = 0, place = 1, remainder;

    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    while (decimal > 0) {
        remainder = decimal % 2;
        binary = binary + remainder * place;
        decimal = decimal / 2;
        place = place * 10;
    }

    printf("Binary equivalent: %d\n", binary);

    return 0;
}
