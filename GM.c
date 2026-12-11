#include<stdio.h>

int main()
{
    int i,n,a[100],pdt=1;
    double GM,c,x;

    printf("Enter the no of terms:");
    scanf("%d",&n);
    x=pow(n,-1);

    for (i=0;i<n;i++)
   {
     printf("a[%d]:",i+1);
     scanf("%d",&a[i]);
     pdt=pdt*a[i];
   }

    c=pow(pdt,0.5);
    GM=pow(c,x);
    printf("GM = %f",GM);
    return 0;
}
