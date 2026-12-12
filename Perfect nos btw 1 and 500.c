#include<stdio.h>
int main()
{
    int n,i,j,sum;
    printf("Perfect numbers between 1 and 500:\n");
    for(i=1;i<=500;i++)
    {
        n=i;
        sum=0;
        for(j=1;j<i;j++)
        {
            if(i%j==0)
                sum+=j;
        }
        if(n==sum)
            printf("%5d",n);
    }
    return 0;
}
