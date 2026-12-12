#include<stdio.h>
#include<math.h>

float sqroot(float m);

float sqroot(float n)
{
    float g1,g2;

    if(n<2)
        return(n);
    g1=n;
    g2=(n/2);
    //g2=((g1+(n/g1))/2);



    while(fabs(g1-g2)>=0.0001)      //fabs=float absolute value IMP
    {
        g1=g2;
        g2=((g1+(n/g1))/2);

        //printf("g2=%f\n",g2);

    }
    return (g2);
}
float main()
{
    float m,res;
    printf("Enter any integer:");
    scanf("%f",&m);
    res=sqroot(m);
    printf("Sqrt=%f",res);
    return 0;
}


