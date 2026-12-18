#include <stdio.h>
//13
#define size 100

int main() {
    char arr[size];
    printf("Mutqagreq dzer naxadasutyuny\n");
    fgets(arr, sizeof(arr), stdin);

    int len = 0;
    while (arr[len] != '\0') {
        len++;
    }

    if (len > 0 && arr[len - 1] == '\n') {
        arr[len - 1] = '\0';
        len--;
    }

    char tmp;
    for (int i = 0; i < len / 2; i++) {
        tmp = arr[i];
        arr[i] = arr[len - i - 1];
        arr[len - i - 1] = tmp;
    }

    printf("Stacvec--> %s\n", arr);
    return 0;
}
