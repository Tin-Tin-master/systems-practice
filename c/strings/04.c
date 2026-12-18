#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//4
void little_to_big(char* ptr){
    while(*ptr != '\0' && *ptr != '\n'){
        if(*ptr >= 'a' && *ptr <= 'z'){
            *ptr -= 32;
            }
        ++ptr;
        }
}

int main(){
    char arr[50];
    printf("Mutqagreq dzer toxy\n");
    fgets(arr, sizeof(arr), stdin);
    
    little_to_big(arr);
    
    printf("%s", arr);
return 0;
}
