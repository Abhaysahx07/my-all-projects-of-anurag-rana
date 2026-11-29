#include <stdio.h>
int main(){
    int num,last,first,temp,originalNum,place=1,middle;
    printf("Enter a number: ");
    scanf("%d",&num);
    temp=num;
    last=num%10;
    while(temp>=10){
        temp=temp/10;
        place=place*10;
    }
    first=temp;
    middle=(num%place)/10;
    last=last+first;
    first=last-first;
    last=last-first;
    originalNum=first*place+middle*10+last;
    printf("Number after swapping first and last digits: %d\n",originalNum);
    return 0;
}