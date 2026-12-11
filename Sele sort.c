/*#include<stdio.h>
int main()
{
    int a[100],i,n,p,j,t;
    printf("Enter no of terms:");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
     for (i=1;i<n;i++)
     {
         p=1;
         for(j=i+1;j<n;j++)
         {
             if (a[j]<a[p])
                p=j;
         }
         t=a[p];
         a[p]=a[i];
         a[i]=t;
     }

     for (i=1;i<=n;i++)
        printf("%5d",a[i]);
}
*/

#include<stdio.h>
int main()
{
    int a[100],i,n,p,j,t;
    printf("Enter no of terms:");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    printf("\nUnsorted array:\n");
    for (i=1;i<=n;i++)
        printf("%5d",a[i]);
     for (i=1;i<n;i++)
     {
         p=i;
         for(j=i+1;j<=n;j++)
         {
             if (a[j]<a[p])
                p=j;
         }
         t=a[p];
         a[p]=a[i];
         a[i]=t;
     }
     printf("\nSorted array:\n");
     for (i=1;i<=n;i++)
        printf("%5d",a[i]);
}
