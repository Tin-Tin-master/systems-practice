#include <stdio.h>
//15
#include <stdio.h>

int max_in_array(int arr[], int size) {
    if (size == 1) return arr[0];
    int max_rest = max_in_array(arr + 1, size - 1);
    return (arr[0] > max_rest) ? arr[0] : max_rest;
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
    printf("Mecaguyny: %d\n", max_in_array(arr, size));
    return 0;
}
