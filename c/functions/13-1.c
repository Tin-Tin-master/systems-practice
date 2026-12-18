#include <stdio.h>
//13-1  
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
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

    int result = binarySearch(arr, size, target);

    if (result != -1) {
        printf("Tarry gtnvel e indeqsum: %d\n", result);
    } else {
        printf("Tarry chi gtnvel zangvacum\n");
    }

    return 0;
}
