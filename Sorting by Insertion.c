#include<stdio.h>
int Sort_Insertion(int X[],int N);
int main()
{
    int a[100],n,i;
    printf("Enter no of elements in the array:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }

    printf("Array without sorting:\n");
    for(i=1;i<=n;i++)
    {
        printf("%5d",a[i]);
    }
    printf("\n");
    Sort_Insertion(a,n);
    printf("Sorted  Array:\n");
    for(i=1;i<=n;i++)
        printf("%5d",a[i]);
}

int Sort_Insertion(int X[],int N)
{
    int I,J,T;
    for(I=2;I<=N;I++)
        {
           T=X[I];
           J=I;
           while( T< X[J-1] && J>=2)
            {
                X[J]=X[J-1];
                J--;
            }
            X[J]=T;

        }
}


