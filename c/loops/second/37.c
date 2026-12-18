#include <stdio.h>
//37
int main() {
    int n, num, min_val, max_val;
    scanf("%d", &n);
    if (n <= 0) return 0;
    scanf("%d", &num);
    min_val = num;
    max_val = num;
    for (int i = 1; i < n; i++) {
        scanf("%d", &num);
        if (num < min_val) min_val = num;
        if (num > max_val) max_val = num;
    }
    printf("%d %d\n", max_val, min_val);
    return 0;
}
