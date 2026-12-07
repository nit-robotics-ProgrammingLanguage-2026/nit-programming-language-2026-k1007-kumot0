/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Record;

int compare(const void *a, const void *b)
{
    const Record *x = a;
    const Record *y = b;

    if (x->score > y->score) return -1;
    if (x->score < y->score) return 1;

    if (x->id < y->id) return -1;
    if (x->id > y->id) return 1;

    return 0;
}

int main(void)
{
    int n;
    Record arr[20];

    if (scanf("%d", &n) != 1) return 0;

    if (n < 1 || n > 20) return 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }

    qsort(arr, n, sizeof(Record), compare);

    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }

    return 0;
}
