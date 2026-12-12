
/* Text line length adjustment*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Function to print a line with a given maximum width
void print_wrapped_line(const char *line, int max_width) {
    int len = strlen(line);
    int start = 0;

    while (start < len) {
        int end = start + max_width;

        if (end >= len) {
            end = len;
        } else {
            while (end > start && line[end] != ' ' && line[end] != '\0') {
                end--;
            }
            if (end == start) {
                end = start + max_width;
            }
        }
        for (int i = start; i < end; i++) {
            putchar(line[i]);
        }
        putchar('\n');
        start = end;
        while (start < len && line[start] == ' ') {
            start++;
        }
    }
}

int main() {
    char line[1024];
    int max_width;

    printf("Enter maximum width for lines: ");
    if (scanf("%d", &max_width) != 1 || max_width <= 0) {
        fprintf(stderr, "Invalid width. Exiting.\n");
        return 1;
    }
    getchar();

    printf("Enter text:\n");

    while (fgets(line, sizeof(line), stdin)) {
        line[strcspn(line, "\n")] = '\0';
        printf("\nAfter text line adjustment:\n");
        print_wrapped_line(line, max_width);
    }

    return 0;
}
/*Computer problem solving can be summed up in one word; it is demanding! It is an intricate process requiring much thougth, careful planning, logical precision, persistence,and attention to detail.At the same time it can be a challenging, exciting, and satisfying experience with considerable room for personal creativity and expression. If computer problemsolving is approached in this spirit then the chances of success are greatly amplified.*/







