#include <stdio.h>

void printTable(int number)
{
	for (int i = 1; i <= 10; i++) {
		printf("%d x %d = %d\n", number, i, number * i);
	}
}

int main(void)
{
	int number;

	printf("Enter a number: ");
	if (scanf("%d", &number) != 1) {
		return 1;
	}

	printTable(number);
	return 0;
}
