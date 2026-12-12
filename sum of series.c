#include<stdio.h>
int main()
{
    int n,sum,i;
    printf("Enter the value of n:");
    scanf("%d",&n);
    sum=0;
    for(i=1;i<=n;i=i+2)
        sum=sum+i;
    printf("Sum=%d",sum);
}

