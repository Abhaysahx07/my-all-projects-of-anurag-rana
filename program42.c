#include <stdio.h>

int isPalindrome(int number)
{
    int original = number;
    int reversed = 0;

    if (number < 0)
        return 0;

    while (number != 0)
    {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }

    return original == reversed;
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (isPalindrome(number))
        printf("The number is a palindrome.\n");
    else
        printf("The number is not a palindrome.\n");

    return 0;
}
