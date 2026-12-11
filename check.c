#include<stdio.h>
int main()
{
    /*sum of numbers*/
    int n,i;
    float sum,x;
    printf("Enter the size:");
    scanf("%d",&n);
    sum=0;
    for (i=1;i<=n;i++)
    {
        printf("Enter the num:");
        scanf("%f",&x);
        sum=sum+x;
    }
    printf("**********************\n");
    printf("Total Sum = %f",sum);
}

