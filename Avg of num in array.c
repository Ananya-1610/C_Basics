#include<stdio.h>
int main()
{
    int i,a[100],sum=0,n;
    float avg;
    printf("No of terms:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }

    for(i=1;i<=n;i++)
    {
       sum=sum+a[i];
    }
    avg=(sum/n);
    printf("Avg= %f",avg);
}

