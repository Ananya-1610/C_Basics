#include<stdio.h>
int main()
{
    int n,i,a[100],max,min;
    printf("Enter no of terms: ");
    scanf("%d",&n);

    for (i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    min=max=a[1];

    for (i=1;i<n;i++)
    {
        if (a[i+1]>max)
            max=a[i+1];
        if (a[i+1]<min)
            min=a[i+1];
    }
    //printf("Maximum value=%d\n",max);
    printf("Minimum value=%d\n",min);
    return 0;
}
