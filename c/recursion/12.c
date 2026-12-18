#include <stdio.h>
//12
#include <stdio.h>

int product_of_digits(int n) {
    if (n < 10) return n;
    return (n % 10) * product_of_digits(n / 10);
}

int main() {
    int n;
    printf("Nermuceq tiv: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("Tvanshanneri artadryal: %d\n", product_of_digits(n));
    return 0;
}
