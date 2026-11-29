#include <stdio.h>

int smallestEven(int arr[], int n, int index)
{
    if (index == n)
        return -1;

    int smallest = smallestEven(arr, n, index + 1);

    if (arr[index] % 2 == 0)
    {
        if (smallest == -1 || arr[index] < smallest)
            smallest = arr[index];
    }

    return smallest;
}

int main()
{
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int result = smallestEven(arr, n, 0);

    if (result == -1)
        printf("No even number found.\n");
    else
        printf("Smallest even number: %d\n", result);

    return 0;
}
