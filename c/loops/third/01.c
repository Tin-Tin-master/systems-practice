#include <stdio.h>
//1
int main(){
    int n;
    printf("Mutqagreq dzer shaxmati syuneri tareri qanaky(1 tvyal)-->");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            if(i % 2 == 0){
                printf(".");
                printf("#");
                }
            else{
                printf("#");
                printf(".");
                }
            }
    printf("\n");
        }

return 0;
    }
