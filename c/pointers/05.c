#include <stdio.h>
//5
#define size 5

int main() {
    int arr[size];
    int i = 0;
    
    printf("Mutqagreq dzer tvery\n");
    while (i < size) {
        printf("Mutqagreq %d tarry-> ", i + 1);
        scanf("%d", &arr[i]);
        i++;
    }

    int *ptr = arr;

    i = 0; 
    while (i < size) {
        if (*ptr % 2 == 0) {
            *ptr *= 2;
        } else if (*ptr % 2 == 1) {
            *ptr = *ptr * 3 + 1;
        }
        ptr++;
        i++;
    }

    ptr = arr;
    i = 0;

    printf("Kstacvi:\n");
    while (i < size) {
        printf("%d ", *ptr);
        ptr++;
        i++;
    }
    printf("\n");

    return 0;
}
