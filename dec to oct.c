/*#include<stdio.h>
int main()
{
    int octalNum[100],n;
    printf("Enter n:");
    scanf("%d",&n);
    int i = 0;
    while (n != 0) {
        octalNum[i] = n % 8;
        n = n / 8;
        i++; }
    printf("Octal = ");
    for (int j = i - 1; j >= 0; j--)
        printf("%d", octalNum[j]);

}*/

#include<stdio.h>
int main()
{
    int o,n,i,r;
    printf("Enter n:");
    scanf("%d",&n);
    i = 1;
    while (n != 0) {
        r = n % 8;
        o = o + (r*i);
        i = i * 10;
        n = n / 8;}
    printf("Octal = %d",o);
}
