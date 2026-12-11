#include<stdio.h>
#include<math.h>
int main()
{
    int i,a[100],n,max;

    printf("Enter no of terms:");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        printf("a[%d]",i);
        scanf("%d",&a[i]);
    }

    for(i=2;i<n;i++)
    {
        max=abs(a[i-1]-a[i]);

        if (abs(a[i]-a[i+1])>max)
            max=abs(a[i]-a[i+1]);
    }
    printf("Max absolute diff = %d",max);
    return 0;
}
