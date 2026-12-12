#include<stdio.h>
void shellsort(int a[],int N)
{
    int gap,j,k;
    for(gap=N/2;gap>0;gap=gap/2)
    {
        for(j=gap;j<N;j++)
        {
            for(k=j-gap;k>=0;k-=gap)


            {
                if(a[k+gap]>=a[k])
                    break;
                else
                {
                    int temp;
                    temp=a[k+gap];
                    a[k+gap]=a[k];
                    a[k]=temp;
                }
            }
        }
    }
}
int main()
{
    int n,ar[100],i;
    printf("Enter no of terms:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&ar[i]);
    }
    printf("\nUnsorted array:\n");
     for(i=0;i<n;i++)
    {
        printf("%5d",ar[i]);
    }
    shellsort(ar,n);
    printf("\nSorted array:\n");

    for(i=0;i<n;i++)
    {
        printf("%5d",ar[i]);
    }
}
