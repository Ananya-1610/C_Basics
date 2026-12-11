#include<stdio.h>
int main()
{
    int n,rev,rem;
    printf("Enter the value of n :");
    scanf("%d",&n);
    rev=0;
    while(n!=0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
    }
    printf("Reversed number=%d",rev);
}
