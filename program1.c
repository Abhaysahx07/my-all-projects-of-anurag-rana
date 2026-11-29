#include <stdio.h>

void changeValue(int num)
{
    num = 100;
    printf("Value inside function: %d\n", num);
}

int main()
{
    int value = 10;

    printf("Value before function call: %d\n", value);
    changeValue(value);
    printf("Value after function call: %d\n", value);

    return 0;
}

// write a progrm to print factorial number
#include <stdio.h>
int main(){
    int a=0,b=1;
    printf("Enter the vlaue of n:");
    scanf("")
}