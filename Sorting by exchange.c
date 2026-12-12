 #include<stdio.h>
int Sort_Exchange(int X[],int N);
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
    Sort_Exchange(a,n);
    printf("Sorted  Array:\n");
    for(i=1;i<=n;i++)
        printf("%5d",a[i]);
}

int Sort_Exchange(int X[],int N)
{
    int I,J,T;
    int sorted=0;
    I=0;
    while(I<N && sorted==0)
    {
        sorted=1;
        I++;
        for(J=1;J<=N-I;J++)
        {
            if (X[J]>X[J+1])
            {
                T=X[J];
                X[J]=X[J+1];
                X[J+1]=T;
                sorted=0;

            }
        }
    }
}
