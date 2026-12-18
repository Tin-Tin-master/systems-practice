#include <stdio.h>
#include <limits.h>
//11
int main() {
    unsigned int num, i, j;
    printf("Nermuceq dzer tivy,i ev j biteri hamarnery\n");
    if (scanf("%u %u %u", &num, &i, &j) != 3) return 1;
    if (i >= sizeof(num) * CHAR_BIT || j >= sizeof(num) * CHAR_BIT) return 1;

    if (((num >> i) & 1) != ((num >> j) & 1)) {
        num ^= (1u << i) | (1u << j);
    }

    printf("%u\n", num);
    return 0;
}
