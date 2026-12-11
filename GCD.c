#include<stdio.h>
int GCD(int,int);

int GCD(m,n)
{
    if (n>m)
        return GCD(n,m);
    else if (n==0)
        return m;
    else if (n>0)
        return GCD(n,m%n);
}

int main()
{
    int x,y;
    printf("Enter the value of x,y:");
    scanf("%d%d",&x,&y);
    printf("GCD of %d and %d = %d.",x,y,GCD(x,y));
    return 0;
}
