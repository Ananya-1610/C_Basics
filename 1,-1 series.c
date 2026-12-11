#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,res;
    printf("Enter no of terms:");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        res=pow(-1,i);
        printf("%4d",res);
    }
    return 0;
}
