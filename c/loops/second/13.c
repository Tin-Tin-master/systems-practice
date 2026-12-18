#include <stdio.h>
//13
#include <string.h>

int main(){
    char num[100];
    printf("Mutqagreq dzer tivy-->");
    scanf("%99s" , num);
    int len = strlen(num);

    for(int i = 0; i < len - 1; i++){
        for(int j = 0; j < len - i - 1; j++){
             if(num[j] > num[j + 1]){
                char temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
                 }
             }
         }
    
    printf("Tver@ ajman kargov: %s\n", num);
return 0;
}
