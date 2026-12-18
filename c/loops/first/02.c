#include <stdio.h>
//2
int main(){
    int i = 10;
    for(i = 10; i >= 0; i--){
        printf("%d ", i);
        }
    printf("\n");
    i = 10;
    while(i>=0){
        printf("%d ", i);
        i--;
        }
    printf("\n");
    i = 10;
    do{
        printf("%d ",i);
        i--;
        }while(i>=0);
return 0;
    }
