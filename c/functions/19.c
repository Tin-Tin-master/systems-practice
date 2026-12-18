#include <stdio.h>
//19
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int first, int last) {
    int last_num = arr[last];
    int i = first - 1;

    for (int j = first; j < last; ++j) {
        if (arr[j] < last_num) {
            ++i;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[last]);
    return (i + 1);
}

void quick_sort(int arr[], int first, int last) {
    if (first < last) {
        int pi = partition(arr, first, last);

        quick_sort(arr, first, pi - 1);
        quick_sort(arr, pi + 1, last);
    }
}

int is_progression(int arr[], int size) {
    if (size <= 2) {
        return 1;
    }

    int d = arr[1] - arr[0];

    for (int i = 2; i < size; ++i) {
        if (arr[i] - arr[i - 1] != d) {
            return 0;
        }
    }
    return 1;
}

int sum_of_progression(int arr[], int size) {
    int total_sum = 0;
    for (int i = 0; i < size; ++i) {
        total_sum += arr[i];
    }
    return total_sum;
}

int main() {
    int arr[100];
    int size = 0;
    char ch;

    printf("Mutqagreq tver (bacatnerov u verjum sexmeq Enter) -> ");

    while (size < 100 && scanf("%d%c", &arr[size], &ch) == 2) {
        ++size;
        if (ch == '\n') {
            break;
        }
    }

    if (size == 0) {
        printf("Tver cheq mutqagrel, xndrum em mutqagrel tver\n");
        return 0;
    }

    quick_sort(arr, 0, size - 1);

    printf("\nSortavorvac zangvacy: ");
    for (int i = 0; i < size; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    if (is_progression(arr, size)) {
        int result = sum_of_progression(arr, size);
        printf("Zangvacy tvabanakan progresia E!.\n");
        printf("Tvabanakan progresiayi gumary = %d\n", result);
    } else {
        printf("Zangvacy tvabanakan progresia CHE!\n");
        printf("You are Imposter my friend Pedro\n");
    }

    return 0;
}
