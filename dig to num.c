#include<stdio.h>
#include<math.h>
int main()
{
    int a[100],i,n,sum=0,res;
    printf("Enter no of digits:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    for(i=1;i<=n;i++)
    {
        res=(a[i]*pow(10,(n-i)));
        sum=sum+res;
    }
    printf("Number as a whole: %d",sum);
    return 0;
}

