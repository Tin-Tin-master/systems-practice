#include <stdio.h>
//20
#include <stdio.h>

int reverse_number(int n) {
    if (n < 10) return n;
    int temp = n / 10;
    int multiplier = 1;
    while (temp > 0) {
        multiplier *= 10;
        temp /= 10;
    }
    return (n % 10) * multiplier + reverse_number(n / 10);
}

int main() {
    int n;
    printf("Nermuceq tiv: ");
    scanf("%d", &n);
    while (getchar() != '\n');
    printf("Shrjvac tivy: %d\n", reverse_number(n));
    return 0;
}
