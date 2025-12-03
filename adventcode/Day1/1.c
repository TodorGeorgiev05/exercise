#include <stdio.h>
#include <stdlib.h>

int main() {

    const char *filename = "input.txt";

    FILE *f = fopen(filename, "r");
    if (f == NULL) {
        printf("Greshka pri otvarqne na fail: %s\n", filename);
        return 1;
    }

    long long pos = 50;
    long long zero_count = 0;

    char dir;
    long long dist;

    while (fscanf(f, " %c%lld", &dir, &dist) == 2) {

        if (dir == 'L' || dir == 'l')
            pos -= dist;
        else if (dir == 'R' || dir == 'r')
            pos += dist;

        pos = ((pos % 100) + 100) % 100;

        if (pos == 0)
            zero_count++;
    }

    fclose(f);

    printf("Parolata e: %lld\n", zero_count);

    return 0;
}
