#include<stdio.h>
#include<math.h>
int main()
{
    int n,i,fact,j;
    float e=1,inv;
    printf("No of terms:");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {   fact=1;
        for(j=1;j<=i;j++)
            fact=fact*j;
        inv=pow(fact,-1);
        e=e+inv;
    }
    printf("e=%f",e);
}
