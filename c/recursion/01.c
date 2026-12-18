#include <stdio.h>
//1
void print_n_to_0(int n) {
    if (n < 0) return;
    printf("%d ", n);
    print_n_to_0(n - 1);
}

int main() {
    int n;
    printf("Nermuceq n: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    print_n_to_0(n);
    printf("\n");
    return 0;
}
