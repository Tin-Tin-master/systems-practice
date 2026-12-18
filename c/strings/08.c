#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//8
void my_strcat(char* str1, const char* str2){
    char * start = str1;
    while(*str1 != '\n'){
        ++str1;
        }
    *str1 = ' ';
    ++str1;
    while(*str2 != '\0'){
        *str1 = *str2;
        ++str1;
        ++str2;
        }
    *str1 = '\0';
    printf("%s", start);
}
int main(){
    char arr[100], arr1[50];
    printf("Mutqagreq dzer 1-in toxy\n");
    fgets(arr, sizeof(arr), stdin);
    printf("Mutqagreq dzer 2-rd toxy\n");
    fgets(arr1, sizeof(arr1), stdin);
    my_strcat(arr, arr1);
return 0;
}
