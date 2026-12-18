#include <stdio.h>
//11
#define size 5

int main() {
    int arr[size], num, i;
    int found = 0;

    printf("Mutqagreq zangvacy\n");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Mutqagreq voronvox tivy -> ");
    scanf("%d", &num);

    for (i = 0; i < size; i++) {
        if (num == arr[i]) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
