#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,fact;
    float inv;
    printf("Enter any number:");
    scanf("%d",&n);
    fact=1;
    i=1;
    while (i<=n)
        {fact=fact*i;
        i=i+1;}
    printf("factorial=%d\n",fact);
    inv=pow(fact,-1);
    printf("1/%d!=%f",n,inv);
}


