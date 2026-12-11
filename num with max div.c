
#include <stdio.h>

// Function to count the number of divisors of a given number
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
    int maxDivisors = 0;
    int numberWithMostDivisors = 0;

    // Iterate through numbers from 1 to 100
    for (int i = 1; i <= 100; i++) {
        int divisorCount = countDivisors(i);

        if (divisorCount > maxDivisors) {
            maxDivisors = divisorCount;
            numberWithMostDivisors = i;
        }
    }

    printf("The number between 1 and 100 with the most divisors is %d with %d divisors.\n", numberWithMostDivisors, maxDivisors);

    return 0;
}


