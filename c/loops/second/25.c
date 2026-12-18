#include <stdio.h>
//25
int main() {
    int n, temp, count = 0, sum = 0;
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        count++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        int p = 1;
        for (int i = 0; i < count; i++) {
            p *= digit;
        }
        sum += p;
        temp /= 10;
    }
    if (sum == n) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
