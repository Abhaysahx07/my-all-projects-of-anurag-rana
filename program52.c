#include <stdio.h>

int main(void)
{
	int first, second;
	int *ptr1 = &first;
	int *ptr2 = &second;

	printf("Enter two numbers: ");
	if (scanf("%d %d", ptr1, ptr2) != 2) {
		return 1;
	}

	printf("Sum = %d\n", *ptr1 + *ptr2);
	return 0;
}
