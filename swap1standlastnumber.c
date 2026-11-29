
#include<stdio.h>
int main()
{
    int num, firstDigit, lastDigit, numDigits = 0, tempNum;
    printf("Enter an integer: ");
    scanf("%d", &num);

    tempNum = num;

    lastDigit = num % 10;
    while (tempNum != 0) {
        firstDigit = tempNum % 10;
        tempNum /= 10;
        numDigits++;
    }

    if (numDigits > 1) {
        int middlePart = (num / 10) % (int)pow(10, numDigits - 2);
        num = lastDigit * (int)pow(10, numDigits - 1) + middlePart * 10 + firstDigit;
    }

    printf("Number after swapping first and last digits: %d\n", num);
    return 0;
}