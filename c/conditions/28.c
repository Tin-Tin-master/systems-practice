#include <stdio.h> 
//28
int main() {
    int a, b, c;
    printf("Mutqagreq 3 tiv: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && a + c > b && b + c > a) {
        printf("Karox en linel erankyan koxmer\n");
    } else {
        printf("Chen karox linel\n");
    }
    return 0;
}
