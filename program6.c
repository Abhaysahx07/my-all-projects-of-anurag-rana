#include <stdio.h>

int largest(int a, int b) {
	return (a > b) ? a : b;
}

int main(void) {
	int num1, num2;

	printf("Enter two numbers: ");
	if (scanf("%d %d", &num1, &num2) != 2) {
		return 1;
	}

	printf("The largest number is %d\n", largest(num1, num2));
	return 0;
}
