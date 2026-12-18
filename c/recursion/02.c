#include <stdio.h>
//2
void print_0_to_n(int n) {
    if (n < 0) return;
    print_0_to_n(n - 1);
    printf("%d ", n);
}

int main() {
    int n;
    printf("Nermuceq n: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    print_0_to_n(n);
    printf("\n");
    return 0;
}
