#include<stdio.h>
int main()
{
    /*no of digits*/
    int n,rev,rem,count;
    printf("Enter any number :");
    scanf("%d",&n);
    rev=count=0;
    while(n!=0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
        count=count+1;
    }
    printf("No of digits: %d",count);
}
