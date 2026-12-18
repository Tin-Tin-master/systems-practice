#include <stdio.h>
//1
#include <stdio.h>

int main() {
    char arr[10];
    printf("Mutqagreq dzer tarery (10 hat):\n");

    for(int i = 0; i < 10; i++) {
        scanf(" %c", &arr[i]);
    }

    for(int i = 0; i < 10; i++) {
        if(arr[i] >= 'A' && arr[i] <= 'Z') {
            printf("%c", arr[i] + 32);
        }
        else if(arr[i] >= 'a' && arr[i] <= 'z') {
            printf("%c", arr[i] - 32);
        }
        else {
            printf("%c", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
