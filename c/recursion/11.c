#include <stdio.h>
//11
#include <stdio.h>

long long to_binary(int n) {
    if (n == 0) return 0;
    return (n % 2) + 10 * to_binary(n / 2);
}

int main() {
    int n;
    printf("Nermuceq tiv: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("Erkuakan: %lld\n", to_binary(n));
    return 0;
}
