#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,res;
    printf("Enter the value for n:");
    scanf("%d",&n);
    for (i=0;i<=n-1;i++)
        {res=pow(2,i);
        printf("%4d",res);}
    return 0;}


