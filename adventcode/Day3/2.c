#include <stdio.h>
#include <string.h>

int main() {
    FILE *fptr = fopen("input.txt", "r");
    if (!fptr) {
        printf("Error opening file.\n");
        return 1;
    }

    char row[200];
    long long unsigned total = 0;

    while (fscanf(fptr, "%s", row) != EOF) {

        int n = strlen(row);
        int keep = 12;
        int remove = n - keep;

        char stack[200];
        int top = 0;

        for (int i = 0; i < n; i++) {
            char c = row[i];

            while (top > 0 && remove > 0 && stack[top - 1] < c) {
                top--;
                remove--;
            }
            stack[top++] = c;
        }

        // Trims if still removals left
        top = keep;

        // Build the 12-digit number into a string
        char result[20];
        for (int i = 0; i < keep; i++)
            result[i] = stack[i];
        result[keep] = '\0';

        unsigned long long value = 0;
        for (int i = 0; i < keep; i++)
            value = value * 10 + (result[i] - '0');

        printf("%s\n", result);
        total += value;
    }

    printf("\nTotal joltage = %llu\n", total);

    return 0;
}
