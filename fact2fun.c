#include<stdio.h>
int fact();

int fact(int x)
{
    if (x==0)
        return 1;
    else
        return x*fact(x-1);
}

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("factorial of %d is %d",n,fact(n));
}
