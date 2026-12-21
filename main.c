#include <stdio.h>
 
#define SIZE 10
 
int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = -1;
 
    int n;
    if (scanf("%d", &n) != 1) return 0;
 
    /* n 個のキーをオープンアドレス法で挿入 */
    for (int i = 0; i < n; i++) {
        int key;
        if (scanf("%d", &key) != 1) return 0;
 
        int h = key % SIZE;
        for (int step = 0; step < SIZE; step++) {
            int pos = (h + step) % SIZE;
            if (table[pos] == key) {
                break; /* 重複キーは挿入しない */
            }
            if (table[pos] == -1) {
                table[pos] = key;
                break; /* 空きに格納して終了 */
            }
        }
    }
 
    /* target を読み込み、線形探査で探索 */
    int target;
    if (scanf("%d", &target) != 1) return 0;
 
    int h = target % SIZE;
    int probes = 0;
    int idx = -1;
 
    for (int step = 0; step < SIZE; step++) {
        int pos = (h + step) % SIZE;
        probes++;
 
        if (table[pos] == target) {
            idx = pos;
            break;
        }
        if (table[pos] == -1) {
            break; /* 空きに到達したら探索失敗 */
        }
    }
 
    printf("idx=%d probes=%d\n", idx, probes);
 
    return 0;
}
