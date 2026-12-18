#include <stdio.h>
//48
int main() {
    int n, freq[10] = {0}, has_repeat = 0;
    scanf("%d", &n);
    if (n == 0) freq[0]++;
    while (n > 0) {
        int d = n % 10;
        if (freq[d] > 0) {
            has_repeat = 1;
            break;
        }
        freq[d]++;
        n /= 10;
    }
    if (has_repeat) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
