#include <stdio.h>

int sumDigits(int number)
{
	if (number == 0)
		return 0;

	return (number % 10) + sumDigits(number / 10);
}

int main(void)
{
	int number;

	printf("Enter an integer: ");
	if (scanf("%d", &number) != 1)
		return 1;

	printf("Sum of digits = %d\n", sumDigits(number < 0 ? -number : number));
	return 0;
}
