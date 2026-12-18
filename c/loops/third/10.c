#include <stdio.h>
//10
#include <stdio.h>

int main() {
    int num1 = 0, num2 = 0, num3 = 0;
    int input;

    printf("Mutqagreq tvery:\n");

    while (1) {
        scanf("%d", &input);

        num1 = num2;
        num2 = num3;
        num3 = input;

        if (num1 == 3 && num2 == 1 && num3 == 4) {
            printf("Launch Successfully\n");
            break;
        }
    }

    return 0;
}
