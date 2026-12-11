#include<stdio.h>
int main()
{
    int i,n,a[100],c1,c2;
    c1=c2=0;
    printf("Enter no of terms:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
    }
    for(i=1;i<=n;i++)
    {
        if(a[i]>=0)
            c1+=1;
        else
            c2+=1;
    }
     printf("No of non neg integers:%d\n",c1);
     printf("No of neg integers:%d",c2);

}
