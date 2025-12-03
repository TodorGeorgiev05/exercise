#include <stdio.h>
#include <stdlib.h>

/* Колко пъти минава през 0 по време на едно завъртане */
long long hits_to_zero(long long start, long long dist, char dir) {
    if (dist <= 0) return 0;

    long long first_t;

    if (dir == 'R' || dir == 'r') {
        first_t = (100 - (start % 100)) % 100;
    } else {
        first_t = (start % 100);
    }

    if (first_t == 0) first_t = 100;

    if (first_t > dist) return 0;

    return 1 + (dist - first_t) / 100;
}

int main() {

    const char *filename = "input.txt";

    FILE *f = fopen(filename, "r");
    if (f == NULL) {
        printf("Greshka pri otvarqne na fail: %s\n", filename);
        return 1;
    }

    long long pos = 50;
    long long total_hits = 0;

    char line[256];   /* ред от файла */
    char dir;
    long long dist;

    while (fgets(line, sizeof(line), f) != NULL) {

        if (sscanf(line, " %c%lld", &dir, &dist) != 2)
            continue;

        total_hits += hits_to_zero(pos, dist, dir);

        if (dir == 'R' || dir == 'r')
            pos = (pos + dist) % 100;
        else if (dir == 'L' || dir == 'l')
            pos = ((pos - dist) % 100 + 100) % 100;
    }

    fclose(f);

    printf("Parolata po method 0xCLICK e: %lld\n", total_hits);

    return 0;
}
