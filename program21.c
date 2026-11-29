#include <stdio.h>

void printEvenNumbers(int number)
{
	if (number > 10)
		return;

	if (number % 2 == 0)
		printf("%d ", number);

	printEvenNumbers(number + 1);
}

int main(void)
{
	printEvenNumbers(1);
	printf("\n");
	return 0;
}
