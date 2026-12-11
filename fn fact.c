#include<stdio.h>
int fact();

int fact(int x)
{
    int i,fact=1;
    for (i+=1;i<=x;i++)
        fact=fact*i;
    return fact;
}


int main()
{
    int n;
    printf("Enter any num:");
    scanf("%d",&n);
    printf("The fact of %d is %d.",n,fact(n));
}

