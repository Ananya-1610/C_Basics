#include<stdio.h>
int Simple_Merge(int A[],int B[],int N,int M);
int Sort(int a[],int no);

//Two way Merging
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
    printf("Array after merging.\n");
    for(K=1;K<=(M+N);K++)
    {
        printf("%5d",C[K]);
    }

}

//Sorting
int Sort(int a[],int no)
{
    int i,j,t;
    for (i=1;i<=no;i++)
     {
        for(j=i+1;j<=no;j++)
         {if (a[i]>a[j])
             {t=a[i];
             a[i]=a[j];
             a[j]=t;}}
     }
    printf("Array after sorting:\n");
      for (i=1;i<=no;i++)
      {
          printf("%5d",a[i]);
      }
      printf("\n");
      return 0;
}


//Main function -- Reading of arrays -- sorting -- merging
int main()
{
    int x[100],y[100],m,n,i,j,s1[50],s2[50],k,merge[100];
    printf("Enter the no of elements in Array x[]:");
    scanf("%d",&m);

     for(i=1;i<=m;i++)
    {
       printf("x[%d]:",i) ;
       scanf("%d",&x[i]);
    }
    Sort(x,m);

    printf("Enter the no of elements in Array y[]:");
    scanf("%d",&n);

    for(j=1;j<=n;j++)
    {
       printf("y[%d]:",j) ;
       scanf("%d",&y[j]);
    }

    Sort(y,n);

    Simple_Merge(x,y,m,n);

}





