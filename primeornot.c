//WAP to check if a number is prime or not from 1 to 50.display count of prime numbers.
#include <stdio.h>
int main()
{
    int i, j, count = 0;
    printf("Prime numbers between 1 and 50 are:\n");
    for(i = 2; i <= 50; i++)
    {
        int isPrime = 1; 
        for(j = 2; j <= i/2; j++)
        {
            if(i % j == 0)
            {
                isPrime = 0; 
                break;
            }
        }
        if(isPrime)
        {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal prime numbers between 1 and 50: %d\n", count);
    return 0;
}