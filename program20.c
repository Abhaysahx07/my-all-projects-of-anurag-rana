#include <stdio.h>

void printMessage(int count)
{
	if (count == 0)
		return;

	printf("Message\n");
	printMessage(count - 1);
}

int main(void)
{
	printMessage(5);
	return 0;
}
