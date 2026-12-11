#include<stdio.h>
#include<math.h>
int main()
{
    //Harmonic Mean
    int i,n;
    float sum,x,HM;
    printf("Enter the value for n:");
    scanf("%d",&n);
    sum=0;
    for(i=1;i<=n;i++)
       {printf("Enter the values for x:");
        scanf("%f",&x);
        sum=sum+pow(x,-1);}
    HM=n/sum;
    printf("Harmonic Mean=%f",HM);
    return 0;
}
