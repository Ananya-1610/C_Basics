/*#include<stdio.h>
#include<math.h>
int main()
{
    int i,j,n,f,sign;
    float e,r,sinx,x;
    printf("Enter the values of n,x:");
    scanf("%d%f",&n,&x);
    sinx=0;
    x=x*(3.1415/180);
    for (i=1;i<=n;i=i+2)
        {
            f=1;
            for (j=1;j<=i;j++)
            {
                if(i%j==0)
                    f=f*j;
            }
            //printf("f=%d\n",f);
            r=pow(x,i);
            //printf("r=%f\n",r);
            e=r/f;
            //printf("e=%f\n",e);
            sign=pow(-1,i);
            sinx+=e*sign;
        }
        printf("sinx=%f",sinx);
}*/

#include<stdio.h>
#include<math.h>
int main()
{
    int i,j,k,n,f=1,x;
    float sum=0;

    printf("Enter the values of n,x:");
    scanf("%d%d",&n,&x);
    x=x*(3.1415/180);
    for (i=1;i<=n;i++)
    {
        for(k=1;k<=i;k=k+2)
        {
            for (j=1;j<=n;j++)
            {if(n%j==0)
                f=f*j;}

          if (i%2==0)
            sum=sum+pow(x,k)/f;
          else
            sum=sum-pow(x,k)/f;
        }
    }
        printf("sinx=%f",sum);
}


