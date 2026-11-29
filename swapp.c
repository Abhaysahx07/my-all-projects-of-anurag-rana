#include<stdio.h>
void swap(int *i, int *j);
int main()
{
    int a,b;
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);

    printf("Before swapping: a=%d and b=%d\n", a, b);
    swap(&a, &b);
    printf("After swapping: a=%d and b=%d\n", a, b);
    return 0;
}
void swap(int *i, int *j)
{
    int temp=*i;
    *i=*j;
    *j=temp;
}