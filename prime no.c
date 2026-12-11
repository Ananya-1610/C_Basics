#include<stdio.h>
int main()
{
    int i,n,count;
    printf("Enter the value for n:");
    scanf("%d",&n);
    count=0;
    for (i=1;i<=n;i++)
    {if (n%i==0)
            count=count+1;}
    if (count==2)
        printf("It is a prime number");
    else
        printf("It is NOT a prime number");
    return 0;

}
