//WAP to find the sum and Average of array elements given by user.the array size is also given by user.
#include <stdio.h>
int main() {
    int n, i;
    float sum = 0.0, avg;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    float arr[n];

    printf("Enter %d elements:\n", n);  
    for(i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    avg = sum / n;

    printf("Sum of array elements: %.2f\n", sum);
    printf("Average of array elements: %.2f\n", avg);

    return 0;
}