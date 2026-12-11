#include <stdio.h>
#include <stdlib.h>
int main()
{
        char choice;
        float x, y;

        printf("Enter the Operator(+,-,*,/)");
        scanf(" %c", &choice);
        printf("Enter the two numbers: ");
        scanf("%f %f", &x, &y);


        switch (choice)
         {
          case '+':
              printf("%f + %f = %f\n", x, y, x + y);
              break;

          case '-':
              printf("%f - %f = %f\n", x, y, x - y);
              break;

          case '*':
              printf("%f * %f = %f\n", x, y, x * y);
              break;
          case '/':
              printf("%f / %f = %f\n", x, y, x / y);
              break;
          default:
              printf("Invalid Operator Input\n");
        }

    return 0;
}
