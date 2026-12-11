#include<stdio.h>
int Simple_Merge(int A[],int B[],int N,int M)
{
    int I,J,K,R,C[100];
    I=J=K=1;
    while (I<=N && J<=M)
    {
        if(A[I]<=B[J])
        {
            C[K]=A[I];
            I=I+1;
            K=K+1;
        }
        else
        {
            C[K]=B[J];
            J=J+1;
            K=K+1;
        }
    }
    if (I>N)
    {
        for(R=J;R<=M;R++)
        {
            C[K]=B[R];
            K=K+1;
        }
    }
    else
    {
       for(R=I;R<=N;R++)
        {
            C[K]=A[R];
            K=K+1;
        }
    }
    //return ;
    for(K=1;K<=(M+N);K++)
    {
        printf("%d",C[K]);
    }

}
int main()
{
    int a[100],b[100],n,m,i;
    printf("Enter n of arr 1:");
    scanf("%d",&n);
    printf("Enter m of arr 2:");
    scanf("%d",&m);
    for(i=1;i<=n;i++)
    {
      printf("Enter arr[a]:");
      scanf("%d",&a[i]);
    }
    for(i=1;i<=m;i++)
    {
      printf("Enter arr[b]:");
      scanf("%d",&b[i]);
    }
    Simple_Merge(a,b,n,m);
   /* for(i=1;i<=(m+n);i++)
    {
        printf("%5d",)
    }*/
}














