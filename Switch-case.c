#include<stdio.h>
int main()
{
    int code;
    printf("Enter your code:");
    scanf("%d",&code);
    switch(code)
    {
    case 1:
        printf("Pass");
        break;
    case 2:
        printf("Fail");
        break;
    default:
        printf("Result withheld..");
    }

}

