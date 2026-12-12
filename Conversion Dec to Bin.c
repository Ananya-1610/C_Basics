#include<stdio.h>
int main()
{
    int num,bin=0,i,rem,no,dig;
    printf("Enter the decimal number:");
    scanf("%d",&num);
    no=num;
    i=1;
    while(num!=0)
    {
        rem=num % 2;
        bin=bin + (rem*i);
        i=i*10;
        num=num / 2;
    }
    printf("Value of %d in base 2=%d",no,bin);
    return 0;
}
