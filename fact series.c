/*#include<stdio.h>
int fact(int a);

int fact(x)
{
    if (x==0)
        return 1;
    else
        return(x*fact(x-1));
}
int main()
{
  int n,res,sum=0,i;
  printf("Enter no of terms:");
  scanf("%d",&n);
  for(i=0;i<=n;i++)
  {
      res=fact(i);
      sum=sum+res;
  }
  printf("Sum=%d",sum);
}*/


#include<stdio.h>
int main()
{
    int i,j,sum=1,n,fact;
    printf("n=");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        fact=1;
        for(j=1;j<=i;j++)
            {fact=fact*j;}
        sum+=fact;
    }
printf("Sum=%d",sum);
}
