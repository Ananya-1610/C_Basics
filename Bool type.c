#include<stdio.h>
#include<stdbool.h>
int main()
{
    bool citizen;
    char opt;
    printf("Whether you are a citizen of India? Y/N:");
    scanf("%c",&opt);
    if (opt=='Y')
        {citizen=true;
        printf("%d denotes citizenship.",citizen);}
    else
        {citizen=false;
        printf("%d denotes non citizenship.",citizen);}

}
