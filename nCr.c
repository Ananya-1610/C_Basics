    #include<stdio.h>

    int nCr(int a,int b);
    int fact(int);

    int fact(x)
    {
        if (x==0)
            return 1;
        else
            return x*fact(x-1);
    }

    int nCr(n,r)
    {
      int res;
      res=fact(n)/(fact(r)*fact(n-r));
      return res;
    }

    int main()
    {
        int x,y;
        printf("Enter the value of n,r:");
        scanf("%d%d",&x,&y);
        if (x>y)
            {nCr(x,y);
            printf("Result=%d",nCr(x,y));}

        else
            printf("N should be greater than R");
    }
