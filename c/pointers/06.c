#include <stdio.h>
//6
#define size 10

int main() {
    int arr[size];
    int i = 0;

    printf("Mutqagreq dzer zangvacy\n");
    while (i < size) {
        printf("Mutqagreq %d tarry--> ", i + 1);
        scanf("%d", &arr[i]);
        i++;
    }

    int *ptr = NULL;
    int num;

    printf("Mutqagreq dzer voronvox tivy--> ");
    scanf("%d", &num);

    i = 0;
    while (i < size) {
        if (arr[i] == num) {
            ptr = &arr[i];
            break;
        }
        i++;
    }

    if (ptr != NULL) {
        printf("Gtnvel e: %d, index-y: %ld\n", *ptr, ptr - arr);
    } else {
        printf("Tivy chi gtnvel!\n");
    }

    return 0;
}
