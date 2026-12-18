#include <stdio.h>
//15
int is_arithmetic_progression(int n) {
    if (n < 0) {
        n = -n;
    }

    if (n < 10) {
        return 1;
    }

    int num1 = n % 10;
    int num2 = (n / 10) % 10;
    int d = num2 - num1;

    while (n >= 10) {
        num1 = n % 10;
        num2 = (n / 10) % 10;

        if (num2 - num1 != d) {
            return 0;
        }
        n /= 10;
    }

    return 1;
}

int main() {
    int n;
    printf("Mutqagreq n tivy -> ");
    scanf("%d", &n);

    if (is_arithmetic_progression(n)) {
        printf("1 (Tvanshannery kazmum en tvabanakan progresia)\n");
    } else {
        printf("0 (Tvanshannery chen kazmum tvabanakan progresia)\n");
    }

    return 0;
}
