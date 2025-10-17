// #include <stdio.h>

int calcTime(int n, int h[], int m[]) {
    int min_t = 24 * 60 + 1;
    int max_t = -1;

    for (int i = 0; i < n; ++i) {
        int t = h[i] * 60 + m[i];
        if (t < min_t) {
            min_t = t;
        }
        if (t > max_t) {
            max_t = t;
        }
    }

    int answer = max_t - min_t + 1;
    return answer;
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
//     printf("%d", calcTime(n, h, m));
// }

