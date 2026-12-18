#include <stdio.h>
//12
int main() {
    int num;
    int reversed = 0;
    printf("Nermuceq dzer tivy-->");
    scanf("%d", &num);

    for (int i = 0; i < 8; i++) {
        reversed = (reversed << 1) | ((num >> i) & 1);
    }

    printf("%d\n", reversed);
    return 0;
}
