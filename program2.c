 #include <stdio.h>

void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main(void)
{
	int first, second;

	printf("Enter two numbers: ");
	scanf("%d %d", &first, &second);

	printf("Before swapping: first = %d, second = %d\n", first, second);
	swap(&first, &second); /* Pass addresses: call by reference */
	printf("After swapping: first = %d, second = %d\n", first, second);

	return 0;
}
