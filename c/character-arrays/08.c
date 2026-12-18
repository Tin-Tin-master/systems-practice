#include <stdio.h>
//8
int main() {
    int arr[10];

    printf("Mutqagreq dzer znagvacy\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    int max1 = arr[0];
    int max2 = arr[0];

    for (int i = 1; i < 10; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } 
        else if (arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }

    printf("%d tivy erkrord amenamecn e\n", max2);

    return 0;
}
