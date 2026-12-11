/*#include<stdio.h>
int main()
{
    //Exchange of variables
    int a,b,c;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    printf("Enter c:");
    scanf("%d",&c);
    a=a+b+c;
    b=a-(b+c);
    c=a-(b+c);
    a=a-(b+c);
    printf("a=%d,b=%d,c=%d",a,b,c);}*/

/*#include<stdio.h>
int main()
{
    //Greater, smaller
    int a,b,c;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    printf("Enter c:");
    scanf("%d",&c);
    if(a>b && a>c)
        printf("%d is greater",a);
    else if (b>a && b>c)
        printf("%d is greater",b);
    else if (c>a && c>b)
        printf("%d is greater",c);
}*/

/*#include<stdio.h>
int main()
{
    //Sqroot ofca number
    int n;float rt;
    printf("Enter n:");
    scanf("%d",&n);
    rt=pow(n,0.5);
    printf("Sqroot of %d = %f",n,rt);
}*/

/*#include<stdio.h>
int main()
{
    //Report card
    float M1,M2,M3,M4,M5;
    printf("Enter marks:");
    scanf("%f%f%f%f%f",&M1,&M2,&M3,&M4,&M5);
    printf("Average=%f",(M1+M2+M3+M4+M4)/5);

}*/

/*#include<stdio.h>
int main()
{
    int n,i;
    printf("n= ");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
        printf("%d\n",i);
}




#include<stdio.h>
int main()
{
    int n1,n2,i;
    printf("n1,n2= ");
    scanf("%d%d",&n1,&n2);
    for (i=n1;i<=n2;i=i+2)
        printf("%d\n",i);
}*/

//Sum of individual nos
/*#include<stdio.h>
int main()
{
    int n,i,rem,sum;
    sum=0;
    printf("n= ");
    scanf("%d",&n);
    while (n>0)
        {rem=n %10;
        sum+=rem;z
        n=n/10;}
    printf("Sum=%d",sum);}*/



//Sum of n nos
/*#include<stdio.h>
int main()
{
   int n,x,sum,i;
   sum=0;
   printf("n=");
   scanf("%d",&n);
   for (i=1;i<=n;i++)
        {printf("x=");
        scanf("%d",&x);
        sum+=x;}
    printf("Sum=%d",sum);
}*/


//Sum of sq of nos
/*#include<stdio.h>
int main()
{
   int n,x,sum,i;
   sum=0;
   printf("n=");
   scanf("%d",&n);
   for (i=1;i<=n;i++)
        {printf("x=");
        scanf("%d",&x);
        sum+=pow(x,2);}
    printf("Sum=%d",sum);
}*/

//1+3+5+7......
/*#include<stdio.h>
int main()
{
   int n,sum,i;
   sum=0;
   printf("n=");
   scanf("%d",&n);
   for (i=1;i<=n;i++)
        sum+=i+2;
    printf("Sum=%d",sum);
}*/

//sum of fact series
/*#include<stdio.h>
include<math.h>
int main()
{
    int fact,n,i;
    float sum;
    sum=0;
    fact=1;
    printf("n=");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
        {fact=fact*i;
        sum=sum+pow(fact,-1);}
    printf("%f",sum);

}*/

/*#include<stdio.h>
int main()
{
    int prev,curr,next,i,n;
    printf("n=");
    scanf("%d",&n);
    prev=0;
    curr=1;
    for (i=1;i<=n;i++)
    {
        printf("%4d",prev);
        next=prev+curr;
        prev=curr;
        curr=next;
    }
}*/

//reversing
/*#include<stdio.h>
int main()
{
    int n,rev,rem;
    rev=0;
    printf("Enter n:");
    scanf("%d",&n);
    while(n>0)
        {rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;}
    printf("Rev=%d",rev);
}*/

//
/*#include<stdio.h>
int main()
{
    int n,rev,rem,num;
    rev=0;
    printf("Enter n:");
    scanf("%d",&n);
    num=n;
    while(n>0)
        {rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;}
    if(num==rev)
        printf("%d is palidrome.",num);
    else
        printf("%d is not a palidrome.",num);}*/




//no of digits
/*#include<stdio.h>
int main()
{
    int n,rev,rem,c;
    c=rev=0;
    printf("Enter n:");
    scanf("%d",&n);
    while(n>0)
        {rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
        c+=1;}
    printf("No of digits=%d",c);
}*/

//prime nums
/*#include<stdio.h>
int main()
{
    int n1,n2,c,i,j;
    printf("n1,n2:");
    scanf("%d%d",&n1,&n2);
    for (i=n1;i<=n2;i++)
       {c=0;
        for (j=1;j<=i;j++)
            {if (i%j==0)
                c+=1;}
        if (c==2)
            printf("%4d",i);}
}*/

//Pattern printing
/*#include<stdio.h>
int main()
{
    int i,j,n;
    printf("No of rows:");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
            {printf("%2d",j);}
        printf("\n");

    }
}*/

/*#include<stdio.h>
int main()
{
    int i,j,n;
    printf("No of rows:");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
            {printf("%2d",i);}
        printf("\n");

    }
}

#include<stdio.h>
int main()
{
    int i,j,n,k;
    printf("No of rows:");
    scanf("%d",&n);
    k=1;
    for (i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
            {printf("%6d",k);
            k=k+1;}
        printf("\n");

    }
}*/

//perfect number
/*#include<stdio.h>
int main()
{
   int n,i,num,sum;
   printf("N:");
   scanf("%d",&n);
   sum=0;
   num=n;
   for (i=1;i<n;i++)
        {if(n%i==0)
            sum+=i;}
   printf("%d\n",sum);
   if (num==sum)
        printf("%d is a perfect number",num);
   else
        printf("%d is not a perfect number",num);
}*/

//Range perfect num ERRORS!!!!!
/*#include<stdio.h>
int main()
{
   int n1,n2,i,j,sum;
   printf("n1,n2:");
   scanf("%d%d",&n1,&n2);

   for (i=n1;i<n2;i++)
   {    sum=0;
        for(j=1;j<=i;j++)
            {if(i%j==0)
                sum+=j;}

        //printf("num=%d\n",i);
        //printf("Sum=%d\n",sum);
        if (sum==i)
            printf("%4d",i);}}

#include<stdio.h>
int main()
{
    int n,d,num,sum,rev,c,rem,i,j,r;
    sum=0;
    printf("n=");
    scanf("%d",&n);
    num=n;
    for(i=1;i<=n;i++)
        {rev=c=0;
        for(j=1;j<=i;j++)
            {r=n%10;
            rev=(rev*10)+r;
            n=n/10;
            c=c+1;}
            printf("%d",c);
        rem=n%10;
        sum=sum+pow(rem,c);
        n=n/10;}
    if (sum==num)
        printf("Yes,%d is an armstrong num.",num);
    else
    printf("Yes,%d is not an armstrong num.",num);}*/


/*//Harmonic Mean
#include<stdio.h>
int main()
{
  float sum,HM;
  int n,x,i;
  sum=0;
  printf("Enter no of terms:");
  scanf("%d",&n);
  for (i=1;i<=n;i++)
    {printf("Enter x:");
    scanf("%d",&x);
    sum+=pow(x,-1);}

  HM=n/sum;
 printf("Harmonic Mean=%f",HM);
}*/

// 1 2 4 8 16.....

/*#include<stdio.h>
int main()
{
    int i,n,res;
    printf("Enter the no of terms:");
    scanf("%d",&n);
    for (i=0;i<=n;i++)
        {res=pow(2,i);
        printf("%4d",res);}
}*/


//Switch case
/*#include<stdio.h>
main()
{
    int a,b;
    float res;
    char opt;
    printf("Enter a,b:");
    scanf("%d%d",&a,&b);
    printf("Choose one option[+,-,*,/,%]:");
    scanf("%s",&opt);
    //printf("opt=%c",opt);

    switch(opt)
    {
    case "+":
        res=a+b;
        printf("Sum=%f",res);
        break;
    case "-":
        res=a-b;
        printf("Diff=%f",res);
        break;
    case "*":
        res=a*b;
        printf("Pdt=%f",res);
        break;
    case "/":
        res=a/b;
        printf("Quo=%f",res);
        break;
    case "%":
        res=a%b;
        printf("Rem=%f",res);
        break;
    default:
        printf("SRY!! Enter valid input.");
    }
}*/

/*#include<stdio.h>
int main()
{
    int a,b;
    float res;
    scanf("%d%d",&a,&b);
    res=a/b;
    printf("%d / %d = %f",a,b,res);
    return 0;

}*/

/* #include<stdio.h>
int main()
{
    int n,i,j,a[200],t[200];
    printf("Enter n:");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    j=1;
    for(i=1;i<=n;i++)
    {

        t[j]=a[i];
        printf("%d\n",t[j]);
        j++;
    }
    return 0;
}
//Insertion sort
int shell_sort(int X[],int N)
{
    int gap,j,k,t;
    for(gap=N/2;gap>0;gap=gap/2)
    {
        for(j=gap;j<N;j++)
        {
            for(k=j-gap;k>=0;k=k-gap)
            {
                if(X[k+gap]>=X[k])
                    break;
                else
                {
                    t=X[k+gap];
                    X[k+gap]=X[k];
                    X[k]=t;
                }
            }
        }
    }
}

int main()
{
    int a[20],n,i;
    printf("Enter the no of terms:");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    shell_sort(a,n);
    for (i=0;i<n;i++)
    {
        printf("%3d",a[i]);
    }

}*/
 int Shell_sort(int X[],int N)
 {
     int gap,t,j,k;
     for(gap=N/2;)
 }















