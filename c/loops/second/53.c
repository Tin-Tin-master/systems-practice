#include <stdio.h>
//53
int main() {
    int target = 50;
    char input[20];
    while (1) {
        scanf("%s", input);
        if (input[0] == 'q' || input[0] == 'Q') {
            break;
        }
        int num = 0;
        int i = 0;
        while (input[i] >= '0' && input[i] <= '9') {
            num = num * 10 + (input[i] - '0');
            i++;
        }
        if (num == target) {
            printf("Հաղթանակ\n");
            break;
        } else if (num < target) {
            printf("փոքր է\n");
        } else {
            printf("մեծ է\n");
        }
    }
    return 0;
}
