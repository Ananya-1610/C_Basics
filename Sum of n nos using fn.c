#include<stdio.h>
int Sum_of_n_nos(int y[],int t);
int Sum_of_n_nos(int x[],int n)
{
    int i,sum=0;
    for(i=1;i<=n;i++)
    {
        sum=sum+x[i];
    }
    return (sum);
}

int main()
{
    int a[100],j,no,res;
    printf("Enter no of terms=");
    scanf("%d",&no);
    for(j=1;j<=no;j++)
    {
        printf("a[%d]",j);
        scanf("%d",&a[j]);
    }
    res=Sum_of_n_nos(a,no);
    printf("sum =%d",res);
}




