#include<stdio.h>
int main()
{
    int p,c,n,t,i;
    printf("No of terms:");
    scanf("%d",&t);
    p=1;
    c=3;
    for(i=1;i<=t;i++)
    {
        printf("%4d",p);
        n=p+c;
        p=c;
        c=n;
    }

}
