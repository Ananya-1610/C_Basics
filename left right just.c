/*#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Function to print a left-justified line with a given width
void print_left_justified(const char *line, int max_width) {
    int len = strlen(line);

    // Print the line followed by spaces if it is shorter than max_width
    if (len < max_width) {
        printf("%s", line);
        for (int i = len; i < max_width; i++) {
            putchar(' ');
        }
    } else {
        printf("%s", line);
    }
    putchar('\n');
}

// Function to print a right-justified line with a given width
void print_right_justified(const char *line, int max_width) {
    int len = strlen(line);

    // Print spaces for right justification
    if (len < max_width) {
        for (int i = 0; i < max_width - len; i++) {
            putchar(' ');
        }
    }
    // Print the line itself
    printf("%s\n", line);
}

int main() {
    char line[1024];
    int max_width;
    int justification;

    printf("Enter maximum width for lines: ");
    if (scanf("%d", &max_width) != 1 || max_width <= 0) {
        fprintf(stderr, "Invalid width. Exiting.\n");
        return 1;
    }

    // Clear the newline character left in the buffer by scanf
    getchar();

    printf("Enter 1 for left justification or 2 for right justification: ");
    if (scanf("%d", &justification) != 1 || (justification != 1 && justification != 2)) {
        fprintf(stderr, "Invalid justification option. Exiting.\n");
        return 1;
    }

    // Clear the newline character left in the buffer by scanf
    getchar();

    printf("Enter text (press Ctrl+D to end input):\n");
    while (fgets(line, sizeof(line), stdin)) {
        // Remove the newline character from the input
        line[strcspn(line, "\n")] = '\0';

        // Print the justified text based on user choice
        if (justification == 1) {
            print_left_justified(line, max_width);
        } else if (justification == 2) {
            print_right_justified(line, max_width);
        }
    }

    return 0;
}
*/
/*Left Right Justification */
#include <stdio.h>
#include <string.h>
void leftJustify(char text[][100], int numLines) {
    printf("\nLeft Justified Text:\n");
    for (int i = 0; i < numLines; i++) {
        printf("%s\n", text[i]);
    }
}

void rightJustify(char text[][100], int numLines, int width) {
    printf("\nRight Justified Text:\n");
    for (int i = 0; i < numLines; i++) {
        int len = strlen(text[i]);
        int spaces = width - len;
        for (int j = 0; j < spaces; j++) {
            printf(" ");
        }
        printf("%s\n", text[i]);
    }
}

int main() {
    int width, numLines, maxLineLength = 100;
    printf("Enter the width for justification: ");
    scanf("%d", &width);
    printf("Enter the number of lines: ");
    scanf("%d", &numLines);
    getchar();
    char text[numLines][maxLineLength];
    for (int i = 0; i < numLines; i++) {
        printf("Enter line %d: ", i + 1);
        fgets(text[i], maxLineLength, stdin);
        text[i][strcspn(text[i], "\n")] = '\0';
    }
    leftJustify(text, numLines);
    rightJustify(text, numLines, width);

    return 0;
}

