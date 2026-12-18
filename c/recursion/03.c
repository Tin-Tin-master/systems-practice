#include <stdio.h>
//3
void print_array(int arr[], int size) {
    if (size == 0) return;
    printf("%d ", arr[0]);
    print_array(arr + 1, size - 1);
}

int main() {
    int size;
    int arr[100];
    printf("Nermuceq zangvaci chapy: ");
    scanf("%d", &size);
    while (getchar() != '\n');
    printf("Nermuceq %d element: ", size);
    for (int i = 0; i < size; i++) scanf("%d", &arr[i]);
    while (getchar() != '\n');
    print_array(arr, size);
    printf("\n");
    return 0;
}
