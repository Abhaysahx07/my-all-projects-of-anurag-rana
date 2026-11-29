#include <stdio.h>

int reverseNumber(int number, int reversed)
{
	if (number == 0)
		return reversed;

	return reverseNumber(number / 10, reversed * 10 + number % 10);
}

int main(void)
{
	int number;
	int sign;

	printf("Enter an integer: ");
	if (scanf("%d", &number) != 1)
		return 1;

	sign = number < 0 ? -1 : 1;
	if (number < 0)
		number = -number;

	printf("Reversed number: %d\n", sign * reverseNumber(number, 0));
	return 0;
}
