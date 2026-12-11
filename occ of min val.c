#include<stdio.h>
int main()
{
    int n,i,a[100],min,cnt=0;
    printf("Enter no of terms: ");
    scanf("%d",&n);

    for (i=1;i<=n;i++)
    {
        printf("a[%d]",i);
        scanf("%d",&a[i]);
    }
    min=a[1];

    for (i=1;i<n;i++)
    {
        if (a[i+1]<min)
            min=a[i+1];

    }
    for (i=1;i<=n;i++)
    {
        if (a[i] == min)
            cnt+=1;
    }

    printf(" Occurrence of minimum value,'%d'in the given array = %d",min,cnt);

    return 0;
}


