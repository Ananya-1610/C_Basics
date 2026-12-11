#include<stdio.h>
#include<math.h>
void main()
{
    int i,n,d;
    float sum,t,x;
    printf("Enter the value of x in (degree measure):");
    scanf("%d",&d);
    printf("Enter the value of n:");
    scanf("%d",&n);

    x=d;
    x=(x/180)*3.14159;
    t=x;
    sum=1;

    for(i=1;i<=n;i++)
    {
        t=(t*(-1)*(x))/(2*i*(2*i-1));
        sum=sum+t;
    }
    printf("cos(%d)= %2f",d,sum);
    return 0;
}

