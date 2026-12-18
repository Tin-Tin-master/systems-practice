#include <stdio.h>
//3
int main() {
    int n;
    printf("Nermutseq zangvaci chapy: ");
    scanf("%d", &n);

    int a[n];
    printf("Nermutseq %d tvery:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int left = 0;
    int right = n - 1;

    while (left < right) {
        if (a[left] % 2 == 0 && a[right] % 2 != 0) {
            left++;
            right--;
        }
        else if (a[left] % 2 == 0 && a[right] % 2 == 0) {
            left++;
        }
        else if (a[left] % 2 != 0 && a[right] % 2 != 0) {
            right--;
        }
        else {
            int temp = a[left];
            a[left] = a[right];
            a[right] = temp;
            left++;
            right--;
        }
    }

    printf("Ardyunqy: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
