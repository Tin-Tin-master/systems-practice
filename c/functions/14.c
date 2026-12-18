#include <stdio.h>
//14
#include <string.h>

void reverseString(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    if (right >= 0 && str[right] == '\n') {
        str[right] = '\0';
        right--;
    }

    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char str[100];

    printf("Mutqagreq teksty: ");
    fgets(str, sizeof(str), stdin);

    reverseString(str);

    printf("Shrijvad teksty: %s\n", str);

    return 0;
}
