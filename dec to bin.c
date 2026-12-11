#include<stdio.h>
int main()
{
    int i,n,rem,bin;
    printf("Enter the value of n :");
    scanf("%d",&n);
    i=1;
    bin=0;
    while(n!=0)
        {rem=n%2;
        bin=bin+(rem*i);
        i=i*10;
        n=n/2;
        }
     printf("Binary value = %d",bin);
}


