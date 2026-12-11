#include <stdio.h>
#include <string.h>

// Function to display the array
void display(char array[][70], int size) {
    for (int i = 0; i < size; i++) {
        printf("%s\n", array[i]);
    }
    printf("\n");
}

int main() {
    int n;
    char array[100][70]; // Create an array of strings
    char temp[70]; // Temporary string for swapping

    // Inputting strings
    printf("\nEnter the number of strings: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%s", array[i]);
    }

    // Bubble sort algorithm to sort the array
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(array[j], array[j + 1]) > 0) {
                // Swap the strings
                strcpy(temp, array[j]);
                strcpy(array[j], array[j + 1]);
                strcpy(array[j + 1], temp);
            }
        }
    }

    // Display the sorted array
    printf("Sorted array:\n");
    display(array, n);

    return 0;
}

