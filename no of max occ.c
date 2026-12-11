#include<stdio.h>
int main()
{
    int n,i,a[100],max,cnt=0;
    printf("Enter no of terms: ");
    scanf("%d",&n);

    for (i=1;i<=n;i++)
    {
        printf("a[%d]",i);
        scanf("%d",&a[i]);
    }
    max=a[1];

    for (i=1;i<n;i++)
    {
        if (a[i+1]>max)
            max=a[i+1];

    }
    for (i=1;i<=n;i++)
    {
        if (a[i] == max)
            cnt+=1;
    }
    printf(" Ocurrence of maximum value,'%d'in the given array = %d",max,cnt);

    return 0;
}

