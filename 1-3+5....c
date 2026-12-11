#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum -= (2 * i - 1);
        } else {
            sum += (2 * i - 1);
        }
    }

    printf("The sum of the series is: %d\n", sum);
    return 0;
}
