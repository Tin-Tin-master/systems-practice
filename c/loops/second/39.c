#include <stdio.h>
//39
int main() {
    int n, num, pos = 0, neg = 0, zero = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        if (num > 0) pos++;
        else if (num < 0) neg++;
        else zero++;
    }
    printf("%d %d %d\n", pos, neg, zero);
    return 0;
}
