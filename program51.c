#include <stdio.h>

int checkSign(int number)
{
	if (number == 0)
		return 0;
	if (number == 1)
		return 1;
	if (number == -1)
		return -1;

	return number > 0 ? checkSign(number - 1) : checkSign(number + 1);
}

int main(void)
{
	int number;

	printf("Enter an integer: ");
	if (scanf("%d", &number) != 1)
		return 1;

	int sign = checkSign(number);
	if (sign > 0)
		printf("The number is positive.\n");
	else if (sign < 0)
		printf("The number is negative.\n");
	else
		printf("The number is zero.\n");

	return 0;
}
