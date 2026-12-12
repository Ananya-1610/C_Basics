#include<stdio.h>
int main()
{
    int n,sum,i;
    printf("Enter no of terms:");
    scanf("%d",&n);
    sum=0;
    for(i=1;i<=n;i++)
        sum=sum+(i*i);
    printf("Sum=%d",sum);
}

