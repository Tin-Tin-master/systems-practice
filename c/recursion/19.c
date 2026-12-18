#include <stdio.h>
//19
#include <stdio.h>

int count_digits(int n) {
    if (n / 10 == 0) return 1;
    return 1 + count_digits(n / 10);
}

int main() {
    int n;
    printf("Nermuceq tiv: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("Tvanshanneri qanaky: %d\n", count_digits(n));
    return 0;
}
