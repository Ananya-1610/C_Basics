#include<stdio.h>
int main()
{
    int i,n,rev,rem;
    rev=i=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    do
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
    }
    while (n>0);
    printf("Reverese=%d",rev);
}

