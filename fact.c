#include<stdio.h>
int main()
{
    int i,n,fact;
    printf("Enter any number:");
    scanf("%d",&n);
    fact=1;
    /*for(i=1;i<=n;i++)
        fact=fact*i;*/
    i=1;
    while (i<=n)
        {fact=fact*i;
        i=i+1;}
    printf("Factorial=%d",fact);
}
