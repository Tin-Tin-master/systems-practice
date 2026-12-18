#include <stdio.h>
//34
int main() {
    int a, b, sum = 0;
    scanf("%d %d", &a, &b);
    for (int i = a; i <= b; i++) {
        if (i % 3 == 0 && i % 5 != 0) {
            sum += i;
        }
    }
    printf("%d\n", sum);
    return 0;
}
