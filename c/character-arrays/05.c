#include <stdio.h>
//5
#include <stdio.h>

int main() {
    char arr[10];

    printf("Mutqagreq dzer znagvacy\n");
    for (int i = 0; i < 10; i++) {
        scanf(" %c", &arr[i]);
    }

    printf("Miak (chkrknvox) elementnern en: ");
    for (int i = 0; i < 10; i++) {
        int count = 0;

        for (int j = 0; j < 10; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count == 1) {
            printf("%c ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
