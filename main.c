#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < 1 || n > 20) {
        printf("Invalid\n");
        return 0;
    }

    Record records[20];

    for (int i = 0; i < n; i++) {
        if (scanf("%d %d", &records[i].id, &records[i].score) != 2) {
            return 1;
        }
    }

    /* Bubble sort: score descending, then id ascending. */
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            int should_swap = 0;

            if (records[j].score < records[j + 1].score) {
                should_swap = 1;
            } else if (records[j].score == records[j + 1].score &&
                       records[j].id > records[j + 1].id) {
                should_swap = 1;
            }

            if (should_swap) {
                Record temp = records[j];
                records[j] = records[j + 1];
                records[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", records[i].id, records[i].score);
    }

    return 0;
}
