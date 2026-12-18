#include <stdio.h>
//10
#include <stdio.h>

int string_length(char *str) {
    if (*str == '\0') return 0;
    return 1 + string_length(str + 1);
}

int main() {
    char str[100];
    printf("Nermuceq tox: ");
    scanf("%99s", str);
    while (getchar() != '\n');
    printf("Erkarutyuny: %d\n", string_length(str));
    return 0;
}
