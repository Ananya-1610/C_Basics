#include<stdio.h>
int main()
{
    int n,a[100],i,range,max,min;
    printf("Enter the no of terms:");
    scanf("%d",&n);


    for(i=1;i<=n;i++)
    {
        printf("a[%d]",i);
        scanf("%d",&a[i]);
    }

    max=a[1];
    min=a[1];

    for(i=1;i<=n;i++)
    {
        if (a[i]>max)
            max=a[i];

        if (a[i]<min)
            min=a[i];
    }
    printf("Maximum value=%d\n",max);
    printf("Minimum value=%d\n",min);

    range=max-min;
    printf("Range = %d",range);
    return 0;
}
