#include <stdio.h>
//9
#include <stdio.h>

int binary_search(int arr[], int left, int right, int target) {
    if (left > right) return -1;
    int mid = left + (right - left) / 2;
    if (arr[mid] == target) return mid;
    if (arr[mid] > target) return binary_search(arr, left, mid - 1, target);
    return binary_search(arr, mid + 1, right, target);
}

int main() {
    int size, target;
    int arr[100];
    printf("Nermuceq zangvaci chapy: ");
    scanf("%d", &size);
    while (getchar() != '\n');
    printf("Nermuceq %d element (achman kargov): ", size);
    for (int i = 0; i < size; i++) scanf("%d", &arr[i]);
    while (getchar() != '\n');
    printf("Nermuceq pntrvox tivy: ");
    scanf("%d", &target);
    while (getchar() != '\n');

    int index = binary_search(arr, 0, size - 1, target);
    if (index != -1) printf("Gtnvec %d index-um\n", index);
    else printf("Chgtnvec\n");
    return 0;
}
