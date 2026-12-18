#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//6
size_t mystrlen(const char *ptr){
    size_t len = 0;
    while(*ptr != '\n' && *ptr != '\0'){
        ++len;
        ptr++;
        }
    return len;
}
