#include <stdio.h>
//11
#include <string.h>

int main() {
    char str[100];
    printf("Mutqagreq tivy--> ");
    scanf("%s", str); 

    int len = strlen(str);
    char tmp;

    for (int i = 0; i < len / 2; i++) {
        tmp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = tmp;
    }

    printf("Shrjeluc heto-->%s\n", str);

    return 0;
}
