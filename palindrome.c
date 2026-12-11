#include<stdio.h>
int main()
{
    int n,rev,rem,num;
    printf("Enter the value of n :");
    scanf("%d",&n);
    num=n;
    rev=0;
    while(n>0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
    }
    if (num==rev)
        printf("The is a palindrome..");
    else
    printf("The is not a palindrome..");
}

