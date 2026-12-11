#include <stdio.h>
#include <string.h>

// Function to check if a line contains the keyword
int contains_keyword(const char *line, const char *keyword) {
    return strstr(line, keyword) != NULL;
}

int main() {
    FILE *file;
    char filename[256];
    char keyword[256];
    char line[1024];

    // Get the filename from the user
    printf("Enter the filename to search: ");
    fgets(filename, sizeof(filename), stdin);
    filename[strcspn(filename, "\n")] = '\0'; // Remove the newline character

    // Get the keyword from the user
    printf("Enter the keyword to search for: ");
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0'; // Remove the newline character

    // Open the file
    file = fopen(filename, "r");
    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }

    // Search for the keyword in each line of the file
    printf("Lines containing the keyword \"%s\":\n", keyword);
    while (fgets(line, sizeof(line), file)) {
        if (contains_keyword(line, keyword)) {
            printf("%s", line);
        }
    }

    // Close the file
    fclose(file);

    return 0;
}


