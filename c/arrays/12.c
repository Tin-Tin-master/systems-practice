#include <stdio.h>
//12
#define size 5

int main() {
    int arr[size], i;
    printf("Mutqagreq zangvacy\n");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Zangvaci kent tvern en\n");
    for (i = 0; i < size; i++) {
        if (arr[i]%2==1) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
