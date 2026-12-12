#include <stdio.h>

// Function to convert an integer to BCD
int int_to_bcd(int value) {
    int bcd_value = 0;
    int multiplier = 1;
    while (value > 0) {
        int digit = value % 10;
        bcd_value += digit * multiplier;
        value /= 10;
        multiplier *= 16;
    }
    return bcd_value;
}

// Function to convert BCD to an integer
int bcd_to_int(int bcd_value) {
    int int_value = 0;
    int multiplier = 1;
    while (bcd_value > 0) {
        int digit = bcd_value % 16;
        int_value += digit * multiplier;
        bcd_value /= 16;
        multiplier *= 10;
    }
    return int_value;
}

int main() {
    int int_val = 1234;
    int bcd_val = int_to_bcd(int_val);
    int back_to_int = bcd_to_int(bcd_val);

    printf("Integer to BCD of %d: %X (in hexadecimal)\n", int_val, bcd_val);
    printf("BCD to Integer of %X: %d\n", bcd_val, back_to_int);

    return 0;
}
