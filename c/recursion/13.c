#include <stdio.h>
//13
#include <stdio.h>

char first_uppercase(char *str) {
    if (*str == '\0') return '\0';
    if (*str >= 'A' && *str <= 'Z') return *str;
    return first_uppercase(str + 1);
}

int main() {
    char str[100];
    printf("Nermuceq tox: ");
    scanf("%99s", str);
    while (getchar() != '\n');
    char upper = first_uppercase(str);
    if (upper != '\0') printf("Arajin mecatary: %c\n", upper);
    else printf("Mecatar chka\n");
    return 0;
}
