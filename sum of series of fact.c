#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,fact;
    float inv,sum;
    printf("Enter any number:");
    scanf("%d",&n);
    sum=0;
    fact=1;
    i=1;
    while (i<=n)
        {fact=fact*i;
        i=i+1;
        inv=pow(fact,-1);
        sum=sum+inv;}
    printf("Sum of series= %f",sum);
}


