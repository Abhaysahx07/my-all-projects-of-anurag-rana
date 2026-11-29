#include <stdio.h>

void printTable(int number, int multiplier)
{
	if (multiplier > 10)
		return;

	printf("%d x %d = %d\n", number, multiplier, number * multiplier);
	printTable(number, multiplier + 1);
}

int main(void)
{
	int number;

	printf("Enter a number: ");
	if (scanf("%d", &number) != 1)
		return 1;

	printTable(number, 1);
	return 0;
}
