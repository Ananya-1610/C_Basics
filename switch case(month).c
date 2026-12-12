#include<stdio.h>
int main()
{
    int date,month,year;
    printf("Enter the date-month-year:");
    scanf("%d%d%d",&date,&month,&year);
    switch(month)
    {
    case 1:
        printf("%d Jan %d",date,year);
        break;
    case 2:
        printf("%d Feb %d",date,year);
        break;
    case 3:
        printf("%d Mar %d",date,year);
        break;
    case 4:
        printf("%d Apr %d",date,year);
        break;
    case 5:
        printf("%d May %d",date,year);
        break;
    case 6:
        printf("%d June %d",date,year);
        break;
    case 7:
        printf("%d July %d",date,year);
        break;
    case 8:
        printf("%d Aug %d",date,year);
        break;

    case 9:
        printf("%d Sept %d",date,year);
        break;
    case 10:
        printf("%d Oct %d",date,year);
        break;
    case 11:
        printf("%d Nov %d",date,year);
        break;
    case 12:
        printf("%d Dec %d",date,year);
        break;
    default:
        printf("Enter valid data!!!");
    }
    return 0;
}


