#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//9
void my_strcpy(char* str1, const char* str2){
    char* start = str1;

    while(*str2 != '\0'){
        *str1 = *str2;
        ++str1;
        ++str2;
        }

    printf("%s", start);
}

int main(){
    char arr[50],arr1[50];

    printf("Mutqagreq dzer toxy\n");
    fgets(arr, sizeof(arr), stdin);

    my_strcpy(arr, arr1);
return 0;
}
