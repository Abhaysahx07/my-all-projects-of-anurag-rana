#include <stdio.h>

double power_positive(double base, unsigned long long exponent)
{
	if (exponent == 0)
		return 1.0;

	double half = power_positive(base, exponent / 2);
	double result = half * half;
	return exponent % 2 ? base * result : result;
}

double power(double base, int exponent)
{
	if (exponent < 0)
		return 1.0 / power_positive(base, (unsigned long long)(-(long long)exponent));

	return power_positive(base, (unsigned long long)exponent);
}

int main(void)
{
	double base;
	int exponent;

	printf("Enter the base and exponent: ");
	if (scanf("%lf %d", &base, &exponent) != 2)
		return 1;

	printf("Result: %g\n", power(base, exponent));
	return 0;
}
