#include <stdio.h>
#include <string.h>

// 10
char *my_strstr(const char *str1, const char *str2) {
    if (*str2 == '\0') {
        return (char *)str1;
    }
    while (*str1 != '\0') {
        const char *p = str1;
        const char *q = str2;
        while (*q != '\0' && *p == *q) {
            ++p;
            ++q;
        }
        if (*q == '\0') {
            return (char *)str1;
        }
        ++str1;
    }
    return NULL;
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
    char arr[100], arr1[50];
    printf("Mutqagreq dzer naxadasutyuny\n");
    if (!read_line(arr, sizeof arr)) {
        return 1;
    }
    printf("Mutqagreq dzer voronvox bary\n");
    if (!read_line(arr1, sizeof arr1)) {
        return 1;
    }
    puts(my_strstr(arr, arr1) != NULL ? "Ka" : "Chka");
    return 0;
}
