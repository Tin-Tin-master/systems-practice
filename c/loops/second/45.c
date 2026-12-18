#include <stdio.h>
//45
int main() {
    int n;
    scanf("%d", &n);
    int total = 0, even = 0, odd = 0, zeros = 0;
    if (n == 0) {
        printf("1 1 0 1\n");
        return 0;
    }
    int temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        total++;
        if (digit == 0) zeros++;
        if (digit % 2 == 0) even++;
        else odd++;
        temp /= 10;
    }
    printf("%d %d %d %d\n", total, even, odd, zeros);
    return 0;
}
