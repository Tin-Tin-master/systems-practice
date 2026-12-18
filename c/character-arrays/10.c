#include <stdio.h>
//10
int main() {
    int n;
    printf("Nermutseq zangvaci chapy: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nermutseq %d tvery:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int current_len = 1;
    int max_len = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[i - 1]) {
            current_len++;
        } else {
            current_len = 1;
        }

        if (current_len > max_len) {
            max_len = current_len;
        }
    }

    printf("Amenaerkar achox hajordakanutyan erkarutyuny: %d\n", max_len);

    return 0;
}
