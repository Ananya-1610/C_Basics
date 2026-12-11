#include <stdio.h>
//#include<stdlib.h>
int main()
{
    char name[30],fac[30],/*clg[30],*/room[5];
    int n,i;

    printf("Enter no of students:");
    scanf("%d",&n);
    printf("\n");

    for (i=1;i<=n;i++)

         {
            printf("Enter your name:");
            scanf("%s",&name);
            printf("Enter your faculty:");
            scanf("%s",&fac);
            //printf("Enter your college:");
            //scanf("%s",&clg);
            printf("Enter your room no:");
            scanf("%s",&room);

            printf("\n");
            printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");


            printf("Name:%s\n",name);
            printf("\n");
            printf("Faculty:%s\n",fac);
            printf("\n");
            //printf("College:%s\n",clg);
            //printf("\n");
            printf("Room No:%s\n",room);
            printf("\n");

            printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

        }
}
