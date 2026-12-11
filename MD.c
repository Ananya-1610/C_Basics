#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,x[100],s=0;
    float avg,calc,diff,p,sum=0,MD;

    printf("Enter no of terms:");
    scanf("%d",&n);

    for (i=0;i<n;i++)
    {
        printf("Enter x[%d]:",i+1);
        scanf("%d",&x[i]);
        s+=x[i];
    }
    avg=s/n;
    for (i=0;i<n;i++)
        {calc=abs(x[i]-avg);
        sum+=calc;}
    p=pow(n,-1);
    MD=p*sum;
    printf("MD=%f",MD);
    return 0;
}
