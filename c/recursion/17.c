#include <stdio.h>
//17
#include <stdio.h>

long long power(int a, int b) {
    if (b == 0) return 1;
    return a * power(a, b - 1);
}

int main() {
    int a, b;
    printf("Nermuceq a ev b (a^b): ");
    scanf("%d %d", &a, &b);
    while (getchar() != '\n');
    printf("Ardyunq: %lld\n", power(a, b));
    return 0;
}
