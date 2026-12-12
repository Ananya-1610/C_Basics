#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,fact,x,res;
    float inv,sum;
    printf("Enter x,n:");
    scanf("%d%d",&x,&n);
    res=pow(x,n);

    fact=1;
    i=1;
    while (i<=n)
        {fact=fact*i;
        i=i+1;}
    inv=pow(fact,-1);
    sum=(inv*res);
    printf("Sum of series= %f",sum);
}

