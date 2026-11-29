#include <stdio.h>

int square(int n)
{
	if (n == 0)
		return 0;
	if (n > 0)
		return square(n - 1) + (2 * n - 1);
	return square(n + 1) - (2 * n + 1);
}

int main(void)
{
	int number;

	printf("Enter a number: ");
	scanf("%d", &number);
	printf("Square = %d\n", square(number));

	return 0;
}
