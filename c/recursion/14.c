#include <stdio.h>
//14
#include <stdio.h>

int min_in_array(int arr[], int size) {
    if (size == 1) return arr[0];
    int min_rest = min_in_array(arr + 1, size - 1);
    return (arr[0] < min_rest) ? arr[0] : min_rest;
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
    printf("Poqraguyny: %d\n", min_in_array(arr, size));
    return 0;
}
