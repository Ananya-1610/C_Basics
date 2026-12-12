#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c,r1,r2,x,D;
    printf("Enter a,b,c:");
    scanf("%d%d%d",&a,&b,&c);
    D=(b*b)-4*a*c;
    printf("D=%d\n",D);
    if(D>0)
        x=1;
    else if (D==0)
        x=2;
    else if (D<0)
        x=3;

    switch(x)
    {
    case 1:
        printf("The roots are real and distinct.\n");
        r1=(-b+sqrt(D))/2*a;
        r2=(-b-sqrt(D))/2*a;
        printf("The roots are=%d\n",r1);
        printf("%d",r2);
        break;
    case 2:
        printf("The roots are real and equal.");
        r1=r2=(-b)/2*a;
        printf("The roots are=%d",r1);
        break;
    case 3:
        printf("The roots are imaginery.");
        break;
    default:
        printf("Enter valid input!!");
    }

}

