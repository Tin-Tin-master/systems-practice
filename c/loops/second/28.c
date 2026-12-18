#include <stdio.h>
//28
int main() {
    int n, digits[20], count = 0;
    scanf("%d", &n);
    int temp = n;
    while (temp > 0) {
        digits[count++] = temp % 10;
        temp /= 10;
    }
    if (count <= 2) {
        printf("true\n");
        return 0;
    }
    int diff = digits[1] - digits[0];
    int is_ap = 1;
    for (int i = 1; i < count - 1; i++) {
        if (digits[i + 1] - digits[i] != diff) {
            is_ap = 0;
            break;
        }
    }
    if (is_ap) {
        printf("true\n");
    } else {
        printf("false\n");
    }
    return 0;
}
