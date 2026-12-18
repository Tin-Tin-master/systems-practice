#include <stdio.h>
//6
int main() {
    char ch;
    scanf(" %c", &ch);

    ch = ch ^ 32;
    printf("%c\n", ch);

    return 0;
}
