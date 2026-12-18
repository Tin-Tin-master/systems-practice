#include <stdio.h>
//6
#include <stdio.h>

int main() {
    char arr[10];
    int max = 0, index = 0;

    printf("Mutqagreq dzer znagvacy\n");
    for (int i = 0; i < 10; i++) {
        scanf(" %c", &arr[i]);
    }

    for (int i = 0; i < 10; i++) {
        int already_printed = 0;
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) {
                already_printed = 1;
                break;
            }
        }

        if (already_printed) {
            continue;
        }

        int count = 0;
        for (int j = 0; j < 10; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        printf("%c - %d angam\n", arr[i], count);

        if (count > max) {
            max = count;
            index = i;
        }
    }

    printf("Mecaguyny %c e - %d angam\n", arr[index], max);

    return 0;
}
