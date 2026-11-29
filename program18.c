#include <stdio.h>

int sum(int n) {
	if (n == 0) {
		return 0;
	}
	return n + sum(n - 1);
}

int main(void) {
	printf("Sum of first 5 numbers = %d\n", sum(5));
	return 0;
}
