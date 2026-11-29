#include <stdio.h>

int sumDigits(int number)
{
	if (number == 0)
		return 0;

	return number % 10 + sumDigits(number / 10);
}

int main(void)
{
	int number;

	printf("Enter an integer: ");
	scanf("%d", &number);

	if (number < 0)
		number = -number;

	printf("Sum of digits = %d\n", sumDigits(number));
	return 0;
}
