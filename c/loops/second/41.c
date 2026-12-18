#include <stdio.h>
//41
int main() {
    int a, b, orig_a, orig_b;
    scanf("%d %d", &a, &b);
    orig_a = a;
    orig_b = b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    int lcm = (orig_a / a) * orig_b;
    printf("%d\n", lcm);
    return 0;
}
