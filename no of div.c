#include <stdio.h>
int countDivisors(int);

int countDivisors(int n) {
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            count++;
        }
    }
    return count;
}
int main() {
    int num,res;
    printf("Enter any integer:");
    scanf("%d",&num);
    res=countDivisors(num);
    printf("No of divisors for %d = %d.",num,res);
    return 0;
}
