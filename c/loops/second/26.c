#include <stdio.h>
//26
int main() {
    int base, exp, res = 1;
    scanf("%d %d", &base, &exp);
    for (int i = 0; i < exp; i++) {
        res *= base;
    }
    printf("%d\n", res);
    return 0;
}
