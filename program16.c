#include <stdio.h>

void printNumbers(int number)
{
	if (number > 5)
		return;

	printf("%d\n", number);
	printNumbers(number + 1);
}

int main(void)
{
	printNumbers(1);
	return 0;
}
