#include<stdio.h>
int main()
{
    int i,a[100],sum=0,n;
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
    printf("Sum= %d",sum);
}
