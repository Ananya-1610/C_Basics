#include<stdio.h>
int main()
{
    int i,j,a[100],t,n;
    printf("Enter n:");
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
      for (i=n;i>=1;i--)
      {
          printf("%5d",a[i]);
      }
      return 0;
}

