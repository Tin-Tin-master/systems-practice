#include <stdio.h>
//50
int main() {
    int n;
    scanf("%d", &n);
    for (int a = 1; a <= n; a++) {
        for (int b = 1; b <= n - a; b++) {
            int c = n - a - b;
            if (c >= 1) {
                printf("%d %d %d\n", a, b, c);
            }
        }
    }
    return 0;
}
