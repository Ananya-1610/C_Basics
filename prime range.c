#include<stdio.h>
int main()
{
    // Prime Numbers between range
   int i,j,n1,n2,c,flag;
   printf("Enter lower limit:");
   scanf("%d",&n1);
   printf("Enter upper limit:");
   scanf("%d",&n2);
   c=0;

   if(n1<n2)
      {
          for(i=n1;i<=n2;i++)
       {
           flag=0;
           for(j=2;j<i;j++)
           {
               if(i%j==0)
                    {flag=1;
                    break;}
           }
           if(flag==0)
                printf("%5d",i);}
     }
    else
        printf("Lower limit should be greater than upper limit.");
}
