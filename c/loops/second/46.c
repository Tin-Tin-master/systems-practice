#include <stdio.h>
//46
int main() {
    int n, max_digit = 0;
    scanf("%d", &n);
    if (n == 0) max_digit = 0;
    while (n > 0) {
        int digit = n % 10;
        if (digit > max_digit) {
            max_digit = digit;
        }
        n /= 10;
    }
    printf("%d\n", max_digit);
    return 0;
}
