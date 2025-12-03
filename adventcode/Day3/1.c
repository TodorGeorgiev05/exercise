#include <stdio.h>

int main() {
    FILE *fptr = fopen("input.txt", "r");
    if (!fptr) {
        return 1;
    }

    char row[110];
    int totalSum = 0;

    while (fscanf(fptr, "%s", row) != EOF) {

        int max1 = -1, pos1 = -1;

        // find max digit and its first occurrence
        for (int i = 0; row[i] != '\0'; i++) {
            if (row[i] >= '0' && row[i] <= '9') {
                int num = row[i] - '0';
                if (num > max1) {
                    max1 = num;
                    pos1 = i;
                }
            }
        }

        //find largest digit after of max1
        int maxRight = -1;
        for (int i = pos1 + 1; row[i] != '\0'; i++) {
            if (row[i] >= '0' && row[i] <= '9') {
                int num = row[i] - '0';
                if (num > maxRight)
                    maxRight = num;
            }
        }

        int out1, out2;

        // If found digit to rightt
        if (maxRight != -1) {
            out1 = max1;
            out2 = maxRight;
        } 
        // else find largest digit to the left
        else {
            int maxLeft = -1;
            for (int i = 0; i < pos1; i++) {
                if (row[i] >= '0' && row[i] <= '9') {
                    int num = row[i] - '0';
                    if (num > maxLeft)
                        maxLeft = num;
                }
            }
            out1 = maxLeft;
            out2 = max1;
        }

        int number = out1 * 10 + out2;

        totalSum += number;

        //print each number
        //printf("%d ", number);
    }

    printf("\nTotal sum = %d\n", totalSum);

    return 0;
}
