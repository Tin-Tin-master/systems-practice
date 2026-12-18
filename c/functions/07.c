#include <stdio.h>
//7
int parz(int num) {
    if (num < 2) return 0;
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int num;
    printf("Mutqagreq dzer tivy -> ");
    scanf("%d", &num);

    int found = 0;

    for (int num1 = 2; num1 <= num / 2; ++num1) {
        int num2 = num - num1;

        if (parz(num1) && parz(num2)) {
            printf("%d ev %d tvery parz en (%d = %d + %d)\n", num1, num2, num, num1, num2);
            found = 1;
            break;        }
    }

    if (!found) {
        printf("Tivy hnaravor che nerkayacnel 2 parz tveri gumarov:\n");
    }

    return 0;
}
