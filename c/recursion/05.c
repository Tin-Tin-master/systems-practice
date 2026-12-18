#include <stdio.h>
//5
#include <stdio.h>

int sum_of_digits(int n) {
    if (n == 0) return 0;
    return (n % 10) + sum_of_digits(n / 10);
}

int main() {
    int n;
    printf("Nermuceq tiv: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("Tvanshanneri gumar: %d\n", sum_of_digits(n));
    return 0;
}
