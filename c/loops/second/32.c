#include <stdio.h>
//32
int main() {
    int n, rev = 0, temp;
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }
    if (n == rev) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
