#include <stdio.h>
//47
int main() {
    int n, last = 10, is_ok = 1;
    scanf("%d", &n);
    while (n > 0) {
        int d = n % 10;
        if (d > last) {
            is_ok = 0;
            break;
        }
        last = d;
        n /= 10;
    }
    if (is_ok) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
