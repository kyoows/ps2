/*
 * 25035 - 커트라인
 * 105330437 helloneo  25305 맞았습니다!! 1128 1 2 C99 / 수정 391
 * 2026-12-01
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int comp(const void* x, const void* y)
{
    int* a = (int*)x;
    int* b = (int*)y;
    return *b - *a;
}
int main()
{
    int n, k, i;
    int num[1010];
    scanf("%d%d", &n, &k);
    for (i = 0; i < n; i++) {
        scanf("%d", &num[i]);
    }
    qsort(num, n, sizeof(int), comp);
    printf("%d\n", num[k-1]);
    return 0;
}
