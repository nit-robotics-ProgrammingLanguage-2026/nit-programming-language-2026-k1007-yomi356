#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }

    /* TODO: score 降順、同点時は id 昇順で並べ替えて id:score を出力 */

    return 0;
}
