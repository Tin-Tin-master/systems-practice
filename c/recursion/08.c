#include <stdio.h>
//8
#include <stdio.h>

unsigned long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;
    printf("Nermuceq n: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("Factorial: %llu\n", factorial(n));
    return 0;
}
