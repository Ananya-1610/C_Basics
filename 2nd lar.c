
#include<stdio.h>
int main()
{
    int i,j,a[100],t,n;
    printf("Enter no of terms:");
    scanf("%d",&n);



    for (i=1;i<=n;i++)
        {printf("a[%d]:",i);
        scanf("%d",&a[i]);}

     for (i=1;i<=n;i++)
     {

         for(j=i+1;j<=n;j++)
         {
             if (a[i]>a[j])

                 {t=a[i];
                 a[i]=a[j];
                 a[j]=t;}
         }
     }
    printf("Sorted array:\n");
    for(i=1;i<=n;i++)
        printf("%5d",a[i]);
    printf("\nSecond largest number : %d",a[n-1]);
    printf("\nSecond smallest number : %d",a[2]);
    return 0;
}
