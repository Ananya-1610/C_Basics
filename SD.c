#include<stdio.h>
#include<math.h>
int main()
{
    int n,i,a[100];
    float SD,sum=0,avg,x,in,s=0;

    printf("Enter the no of terms:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("a[%d]",i);
        scanf("%d",&a[i]);
    }

    for(i=1;i<=n;i++)
    {
        sum+=a[i];
    }
    avg=sum/n;

    for(i=1;i<=n;i++)
    {
        x=pow((a[i]-avg),2);
        s+=x;
        in=s/(n-1);
    }

    SD=pow(in,0.5);
    printf("SD = %f",SD);
    return 0;
}
