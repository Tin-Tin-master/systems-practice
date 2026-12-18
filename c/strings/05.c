#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//5
void big_to_little(char* ptr){
    if(*ptr >= 'a' && *ptr <= 'z'){
        *ptr -= 32;
        ++ptr;
        }
    while(*ptr != '\0' && *ptr != '\n'){
        if(*ptr >= 'A' && *ptr <= 'Z'){
            *ptr += 32;
            }
        ++ptr;
        }
}

int main(){
    char arr[50];
    printf("Mutqagreq dzer toxy\n");
    fgets(arr, sizeof(arr), stdin);
    
    big_to_little(arr);
    
    printf("%s", arr);
return 0;
}
