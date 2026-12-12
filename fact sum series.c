#include<stdio.h>
int main()
{
    int i,j,sum=1,n,fact;
    printf("n=");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        fact=1;
        for(j=1;j<=i;j++)
            {fact=fact*j;}
            //printf("Sum=%d",sum),
        sum+=fact;
    }
printf("Sum=%d",sum);
}

