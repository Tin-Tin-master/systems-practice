#include <stdio.h>
//9
void to_hex(int num) {
    if (num == 0) {
        printf("0\n");
        return;
    }

    char hex[] = "0123456789abcdef";
    char res[10];
    int i = 0;

    while (num > 0) {
        res[i++] = hex[num % 16];
        num /= 16;
    }

    for (int j = i - 1; j >= 0; j--) {
        printf("%c", res[j]);
    }
    printf("\n");
}

int main() {
    int num;
    printf("Mutqagreq tivy-> ");
    scanf("%d", &num);

    to_hex(num);

    return 0;
}
