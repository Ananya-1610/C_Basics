#include<stdio.h>
int main()
{
    int n,a[100],min,max,cnt1=0,cnt2=0,i;
    printf("Enter the no of terms: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    min=max=a[1];
    for(i=2;i<=n;i++)
    {
        if (a[i]>max)
            max=a[i];
        if (a[i]<min)
            min=a[i];
    }
    printf("Min number in the given array:%d\n",min);
    printf("Max number in the given array:%d\n",max);
    for(i=1;i<=n;i++)
    {
        if(a[i]==max)
            cnt1+=1;
        if(a[i]==min)
            cnt2+=1;
    }
    printf("No of occ of min value(%d)=%d\n",min,cnt2);
    printf("No of occ of max value(%d)=%d\n",max,cnt1);
    return 0;
}
