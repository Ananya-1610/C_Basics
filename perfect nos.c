#include<stdio.h>
int main()
{
    int i,n,sum,num;
    printf("Enter the value for n:");
    scanf("%d",&n);
    sum=0;
    num=n;
    for (i=1;i<n;i++)
    {
        if (n%i==0)
            sum=sum+i;
    }
    if (num==sum)
        printf("It is a perfect number");
    else
    printf("It is not a perfect number");
    return 0;
}
