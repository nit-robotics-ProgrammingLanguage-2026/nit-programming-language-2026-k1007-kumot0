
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

    if (n < 1 || n > 20) return 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }

    // 点数の降順、同点の場合はIDの昇順で並べ替える
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (arr[j].score < arr[j + 1].score ||
                (arr[j].score == arr[j + 1].score &&
                 arr[j].id > arr[j + 1].id))
            {
                Record temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // 並べ替えた結果を出力する
    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }

    return 0;
}
