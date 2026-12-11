#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,sum=1;
    printf("Enter no of terms:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
        {sum=sum+((i+2)*pow(-1,i));}

    printf("sum=%d",sum);
    return 0;

}
