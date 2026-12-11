#include<stdio.h>
int main()
{
    int i,a[100],x,n,p;
    printf("Enter n:");
    scanf("%d",&n);



    for (i=1;i<=n;i++)
        {printf("a[%d]:",i);
        scanf("%d",&a[i]);}

    printf("Search for a number:");
    scanf("%d",&x);

    for (i=1;i<=n;i++)
     {  if (a[i]== x)
            printf("Position of %d : %d\n",x,i);

     }

     for (i=1;i<=n;i++)
     {  if (a[i]== x)
            p="P";}
     if (p!="P")
        printf("Number not found.");
     return 0;
}
