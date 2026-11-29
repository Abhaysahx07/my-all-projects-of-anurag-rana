#include <stdio.h>

int countDigits(long long number)
{
	if (number > -10 && number < 10)
		return 1;

	return 1 + countDigits(number / 10);
}

int main(void)
{
	long long number;

	printf("Enter a number: ");
	if (scanf("%lld", &number) != 1)
		return 1;

	printf("Number of digits: %d\n", countDigits(number));
	return 0;
}
