#include<stdio.h>
int main()
{
    int n,a[100],i,j,k;
    printf("Enter no of terms:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    printf("Given Array:\n");
    for(i=1;i<=n;i++)
    {
        printf("%5d",a[i]);
    }
    for(i=1;i<=n;i++)
    {
        for(j=i+1;j<=n;j++)
        {
            if(a[i]==a[j])
            {
                for(k=j;k<=n;k++)
                {
                    a[k]=a[k+1];
                }
                j--;
                n--;
            }

        }
    }
    printf("\n");
    printf("\nArray without duplicates:\n ");
    for(i=1;i<=n;i++)
    {
        printf("%5d",a[i]);

    }

}
