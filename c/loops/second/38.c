#include <stdio.h>
//38
int main() {
    int n;
    double sum = 0, num;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &num);
        sum += num;
    }
    printf("%lf\n", sum / n);
    return 0;
}
