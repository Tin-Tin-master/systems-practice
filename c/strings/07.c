#include <stdio.h>
#include <string.h>

// 7
char *my_strchr(char *ptr, char ch) {
    while (*ptr != ch) {
        if (*ptr == '\0') {
            return NULL;
        }
        ++ptr;
    }
    return ptr;
}

static int read_line(char *s, int capacity) {
    if (fgets(s, capacity, stdin) == NULL) {
        return 0;
    }
    size_t end = strcspn(s, "\r\n");
    if (s[end] == '\0' && !feof(stdin)) {
        int next = getchar();
        if (next != '\n' && next != EOF) {
            return 0;
        }
    }
    s[end] = '\0';
    return 1;
}

int main(void) {
    char arr[50];
    printf("Mutqagreq dzer toxy\n");
    if (!read_line(arr, sizeof arr)) {
        return 1;
    }
    printf("mutqagreq voronvox nishy-->");
    int ch = getchar();
    if (ch == EOF) {
        return 1;
    }
    char *result = my_strchr(arr, (char)ch);
    if (result == NULL) {
        puts("NULL");
    } else {
        printf("%c\n", *result);
    }
    return 0;
}
