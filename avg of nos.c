#include<stdio.h>
int main()
{
    /*avg of numbers*/
    int n,sum,x,i;
    float avg;
    printf("Enter the size:");
    scanf("%d",&n);
    sum=avg=0;
    for (i=1;i<=n;i++)
    {
        printf("Enter the num:");
        scanf("%d",&x);
        sum=sum+x;
    }
    printf("**********************\n");
    printf("Total Sum = %d",sum);
    avg=sum/n;
    printf("\n**********************\n");
    printf("Average = %f",avg);

}

