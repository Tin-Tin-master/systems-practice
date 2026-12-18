#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//1
size_t mystrlen(const char *ptr){
    size_t len = 0;
    while(*ptr != '\n' && *ptr != '\0'){
        ++len;
        ptr++;
        }
    return len;
}

int main(){
    char arr[50];
    printf("Mutqagreq toxy\n");

    fgets(arr, sizeof(arr), stdin);

    int len = mystrlen(arr);
    printf("%d", len);

return 0;
}
