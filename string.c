#include <stdio.h>
#include <ctype.h>

int main()
{
    char name[20];
    char ch;
    printf("Enter your name: ");
    scanf("%19s", name);
    printf("Your name is: %s\n", name);
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("You entered: ");
    putchar(ch);
    printf("\nUppercase: %c", toupper(ch));
    printf("\nLowercase: %c", tolower(ch));
    if (islower(ch))
        printf("\nIt is a lowercase letter.");
    if (isupper(ch))
        printf("\nIt is an uppercase letter.");
    return 0;
}
