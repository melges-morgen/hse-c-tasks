#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

static int cmp_uint(const void *a, const void *b) {
    return *(uint32_t*) a - *(uint32_t*) b;
}

int main(int argc, char **argv) {
    unsigned int L, n;
    if (scanf("%" SCNu32, &L) != 1) return 0;
    if (scanf("%" SCNu32, &n) != 1) return 0;

    uint32_t *coords = NULL;
    if (n > 0) {
        coords = (uint32_t*)malloc((size_t)n * sizeof(uint32_t));
        if (!coords) {
            return 0;
        }
    }

    uint32_t m = 0;
    for (uint32_t i = 0; i < n; ++i) {
        uint32_t v;
        if (scanf("%" SCNu32, &v) != 1) {
            free(coords);
            return 0;
        }
        if (v <= L) {
            coords[m++] = v;
        }
    }

    unsigned int tmpR;
    if (scanf("%u", &tmpR) != 1) {
        free(coords);
        return 0;
    }
    uint8_t R = (uint8_t)tmpR;

    if (m == 0) {
        free(coords);
        return 0;
    }

    qsort(coords, m, sizeof(uint32_t), cmp_uint);

    uint32_t group_start = coords[0];
    uint32_t last = coords[0];
    uint32_t size = 1;

    for (uint32_t i = 1; i < m; ++i) {
        uint32_t cur = coords[i];
        uint64_t diff = (uint64_t)cur - (uint64_t)last; // cur >= last
        if (diff <= (uint64_t)R) {
            last = cur;
            ++size;
        } else {
            printf("%" PRIu32 " %" PRIu32 " %" PRIu32 "\n", group_start, last, size);
            group_start = cur;
            last = cur;
            size = 1;
        }
    }
    printf("%" PRIu32 " %" PRIu32 " %" PRIu32 "\n", group_start, last, size);

    free(coords);
    return 0;
}