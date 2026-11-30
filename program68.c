#include <stdio.h>

double power(double base, int exponent)
{
	double result = 1.0;
	long long n = exponent;

	if (n < 0) {
		base = 1.0 / base;
		n = -n;
	}

	while (n > 0) {
		if (n % 2 == 1)
			result *= base;
		base *= base;
		n /= 2;
	}

	return result;
}

int main(void)
{
	double base;
	int exponent;

	printf("Enter a number and its integer power: ");
	if (scanf("%lf %d", &base, &exponent) != 2) {
		printf("Invalid input.\n");
		return 1;
	}

	if (base == 0.0 && exponent < 0) {
		printf("Zero cannot have a negative power.\n");
		return 1;
	}

	printf("%.6g to the power %d is %.6g\n", base, exponent,
		   power(base, exponent));
	return 0;
}
