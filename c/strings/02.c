#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//2
char my_isdigit(const char *ptr){
    while(*ptr != '\n'){
        if(*ptr >= '0' && *ptr <= '9'){
            return *ptr;
            }
        ++ptr;
        }
    return 0;
}

int main(){
    char arr[50];
    printf("Mutqagreq dzer naxadasutyuny\n");
    fgets(arr, sizeof(arr), stdin);

    char ch = my_isdigit(arr);

    if(ch == 0){
        printf("Chka tiv");
        }
    else{
        printf("Ka %c tivy", ch);
        }

return 0;
}
