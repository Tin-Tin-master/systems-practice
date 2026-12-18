#include <stdio.h>
//49
int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    for (int i = a; i <= b; i++) {
        int temp = i < 0 ? -i : i;
        int sum = 0;
        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }
        if (sum % 3 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
