// #include <stdio.h>
#include <stdlib.h>

static int cmp_int(const void *a, const void *b) {
    return *(int*) a - *(int*) b;
}

int dinnerTime(int n, int h[], int m[]) {
    int t[n];

    for (int i = 0; i < n; ++i) {
        t[i] = h[i] * 60 + m[i];
    }

    qsort(t, n, sizeof(int), cmp_int);

    int max_gap = 0;
    for (int i = 0; i + 1 < n; ++i) {
        int gap = t[i + 1] - t[i] - 1;
        if (gap > max_gap) {
            max_gap = gap;
        }
    }

    return max_gap;
}

// int main(void) {
//     int n;
//     if (scanf("%d", &n) != 1 || n <= 0) {
//         return 0;
//     }
//
//     int h[n], m[n];
//     for (int i = 0; i < n; ++i) {
//         scanf("%u %u", &h[i], &m[i]);
//     }
//
//     printf("%d", dinnerTime(n, h, m));
// }