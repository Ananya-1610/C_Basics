#include<stdio.h>
#include<string.h>
int main()
{
    char name[100],name1[50];
    printf("Enter the name:");
    //fgets(name,sizeof(name),stdin);
    scanf("%s",name);
    strcpy(name1,name);
    strrev(name);
    if (strcmp(name,name1)==0)
        {printf("The given string is a pallindrome.");}
    else
        {printf("The given string is not a pallindrome.");}
    return 0;
}

/*#include <stdio.h>
#include <string.h>

int main() {
    char string1[20];
    int i, length;
    int flag = 0;

    printf("Enter a string: ");
    scanf("%s", string1);

    length = strlen(string1);

    for (i = 0; i < length / 2; i++) {
        if (string1[i] != string1[length - i - 1]) {
            flag = 1;
            break;
        }
    }
    // Output the result
    if (flag) {
        printf("%s is not a palindrome\n", string1);
    } else {
        printf("%s is a palindrome\n", string1);
    }

    return 0;
}*/


