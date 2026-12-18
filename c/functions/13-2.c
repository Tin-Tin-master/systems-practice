#include <stdio.h>
//13-2
int binarySearchRecursive(int arr[], int left, int right, int target) {
    if (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        if (arr[mid] > target) {
            return binarySearchRecursive(arr, left, mid - 1, target);
        }

        return binarySearchRecursive(arr, mid + 1, right, target);
    }

    return -1;
}

int main() {
    int size;
    printf("Mutqagreq zangvaci qanaky: ");
    scanf("%d", &size);

    int arr[size];
    printf("Mutqagreq zangvaci tvery (achman kargov):\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    int target;
    printf("Mutqagreq pntrvog tivy: ");
    scanf("%d", &target);

    int result = binarySearchRecursive(arr, 0, size - 1, target);

    if (result != -1) {
        printf("Tarry gtnvel e indeqsum: %d\n", result);
    } else {
        printf("Tarry chi gtnvel zangvacum\n");
    }

    return 0;
}
