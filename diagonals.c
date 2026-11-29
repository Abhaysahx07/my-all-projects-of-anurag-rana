//WAP to print the sum of the left and right diagonals of a square matrix.
#include <stdio.h>
int main() {
    int n, i, j;
    int leftDiagonalSum = 0, rightDiagonalSum = 0;

    printf("Enter the size of the square matrix: ");
    scanf("%d", &n);

    int matrix[n][n];

    printf("Enter the elements of the matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for(i = 0; i < n; i++) {
        leftDiagonalSum += matrix[i][i];
        
        rightDiagonalSum += matrix[i][n - 1 - i]; 
    }

    printf("Sum of left diagonal: %d\n", leftDiagonalSum);
    printf("Sum of right diagonal: %d\n", rightDiagonalSum);

    return 0;
}