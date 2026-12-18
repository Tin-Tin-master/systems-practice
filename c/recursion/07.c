#include <stdio.h>
//7
#include <stdio.h>

int fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    printf("Nermuceq n: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("%d-rd Fibonacci tivy: %d\n", n, fibonacci(n));
    return 0;
}
