#include <stdio.h>
//16
#include <stdio.h>

int sum_of_n(int n) {
    if (n <= 0) return 0;
    return n + sum_of_n(n - 1);
}

int main() {
    int n;
    printf("Nermuceq n: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("Gumar: %d\n", sum_of_n(n));
    return 0;
}
