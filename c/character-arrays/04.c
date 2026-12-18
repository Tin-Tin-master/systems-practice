#include <stdio.h>
//4
int main() {
    char arr[10];
    int i = 0;
    char target;

    printf("Mutqagreq dzer voronvox simvoly->");
    scanf(" %c", &target);

    printf("Mutqagreq dzer znagvacy\n");
    for (i = 0; i < 10; i++) {
        scanf(" %c", &arr[i]);
    }

    i = 0;
    while (i < 10) {
        if (arr[i] == target) {
            printf("Zangvaci mej ka voronvox simvoly %d hamarum\n", i + 1);
        }
        i++;
    }

    return 0;
}
