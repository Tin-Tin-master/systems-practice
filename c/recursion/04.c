#include <stdio.h>
//4
#include <stdio.h>

void print_array_rev(int arr[], int size) {
    if (size == 0) return;
    printf("%d ", arr[size - 1]);
    print_array_rev(arr, size - 1);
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
    print_array_rev(arr, size);
    printf("\n");
    return 0;
}
