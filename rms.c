#include<stdio.h>
#include<math.h>
int main()
{
    int n,i,x[100],sum=0;
    float rms,r;
    printf("Enter no of terms:");
    scanf("%d",&n);

    for (i=0;i<n;i++)
        {printf("Enter x[%d]:",i+1);
        scanf("%d",&x[i]);
        sum=sum+pow(x[i],2);}
    r=pow(n,-1)*sum;
    rms=pow(r,0.5);
    printf("RMS = %f",rms);
    return 0;
}

