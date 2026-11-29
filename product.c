#include <stdio.h>

int replaceZeros(int number) {
    int place = 1;
    int result = 0;

    if (number == 0)
        return 5;

    while (number > 0) {
        int digit = number % 10;
        if (digit == 0)
            digit = 5;

        result += digit * place;
        place *= 10;
        number /= 10;
    }

    return reverse(result);
}

int reverse(int number) {
    int result = 0;

    while (number > 0) {
        result = result * 10 + number % 10;
        number /= 10;
    }

    return result;
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("%d", replaceZeros(number));
    return 0;
}
