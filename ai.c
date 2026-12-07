#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Record;

/* qsort comparator: score descending, then id ascending. */
int compare_records(const void *a, const void *b) {
    const Record *left = (const Record *)a;
    const Record *right = (const Record *)b;

    if (left->score > right->score) {
        return -1;
    }
    if (left->score < right->score) {
        return 1;
    }
    if (left->id < right->id) {
        return -1;
    }
    if (left->id > right->id) {
        return 1;
    }
    return 0;
}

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

    qsort(records, n, sizeof(Record), compare_records);

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", records[i].id, records[i].score);
    }

    return 0;
}
