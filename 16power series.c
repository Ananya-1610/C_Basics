#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,res,sum;
    sum=0;
    printf("Enter the value for n:");
    scanf("%d",&n);
    for (i=0;i<=n-1;i++)
        {res=pow(8,i);
        sum+=res;}
    printf("%d",sum);
    return 0;}


