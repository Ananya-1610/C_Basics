#include<stdio.h>
int main()
{
    int i,n,a[100];
    float sum=0,HM;

    printf("Enter no of terms:");
    scanf("%d",&n);

    for (i=0;i<n;i++)
        {printf("Enter a[%d]",i+1);
        scanf("%d",&a[i]);
        sum=sum+pow(a[i],-1);}

    HM=n/sum;
    printf("Harmonic Mean= %f",sum);

    return 0;
}




