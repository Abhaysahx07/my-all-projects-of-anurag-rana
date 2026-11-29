#include <stdio.h>

long long fibonacci(int n)
{
	if (n <= 1)
		return n;
	return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
	int terms;

	printf("Enter the number of terms: ");
	if (scanf("%d", &terms) != 1 || terms < 0) {
		printf("Please enter a non-negative integer.\n");
		return 1;
	}

	printf("Fibonacci series: ");
	for (int i = 0; i < terms; ++i)
		printf("%lld ", fibonacci(i));
	printf("\n");

	return 0;
}
