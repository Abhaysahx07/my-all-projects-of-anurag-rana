#include <stdio.h>

int sumDigits(long long number)
{
	if (number == 0)
		return 0;

	int digit = (int)(number % 10);
	if (digit < 0)
		digit = -digit;

	return digit + sumDigits(number / 10);
}

int main(void)
{
	long long number;

	printf("Enter an integer: ");
	if (scanf("%lld", &number) != 1)
		return 1;

	printf("Sum of digits: %d\n", sumDigits(number));
	return 0;
}
