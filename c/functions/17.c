#include <stdio.h>
//17
int my_pow(int base, int exp) {
    int res = 1;
    for (int i = 0; i < exp; ++i) {
        res *= base;
    }
    return res;
}

int sum(int arr[], int n) {
    int total = 0;
    for (int i = 0; i < n; ++i) {
        total += my_pow(arr[i], n);
    }
    return total;
}

int main() {
    int num, arr[10], n = 0;

    printf("Mutqagreq dzer tivy -> ");
    scanf("%d", &num);

    int original_num = num;

    while (num != 0) {
        arr[n] = num % 10;
        num /= 10;
        ++n;
    }

    if (sum(arr, n) == original_num) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
