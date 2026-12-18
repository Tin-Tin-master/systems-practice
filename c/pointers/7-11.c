#include <stdio.h>
//7-11
//7
size_t my_strlen(const char *str){
    const char *p = str;
    while(*p != '\0'){
        p++;
    }
    return p - str;
}

//8
char *my_strchr(const char *str, int ch){
    while (*str != (char)ch) {
        if (*str == '\0') {
            return NULL;
        }
        ++str;
    }
    return (char *)str;
}

//9
char *my_strcpy(char *dest, const char *src){
    char *saved = dest;
    while((*dest++ = *src++) != '\0'){
    }
    return saved;
}

//10
char *my_strcat(char *dest, const char *src) {
    char *saved = dest;
    while (*dest != '\0') {
        dest++;
    }
    while ((*dest++ = *src++) != '\0') {
    }
    return saved;
}

//11
char *my_strstr(const char *haystack, const char *needle){
    if(*needle == '\0'){
        return (char *)haystack;
    }
    while(*haystack != '\0'){
        const char *h = haystack;
        const char *n = needle;

        while (*h != '\0' && *n != '\0' && *h == *n){
            h++;
            n++;
        }
        if (*n == '\0') {
            return (char *)haystack;
        }
        haystack++;
    }
    return NULL;
}
