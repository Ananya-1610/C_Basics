#include<stdio.h>
int main()
{
    int a,b,i,pdt,j,n,x,y;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    x=a;
    y=b;
    while(a>0 && b>0)
        {if ((a>b))
            n=a;
        else
            n=b;
        break;}
    pdt=1;

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            if((a%j==0 && b%j==0))
            {pdt=pdt*j;
            a=a/j;
            b=b/j;}
        }
    }
     pdt=pdt*a*b;
    printf("LCM of %d and %d =%d",x,y,pdt);
}
