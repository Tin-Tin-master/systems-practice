#include <stdio.h>
//4
int main(){
    int num,num1 = 0;
    for(int i = 0; i < 10; i++){
        printf("Mutqagreq dzer %d txtadramy-->", i+1);
        scanf("%d", &num);
        num1 += num;
        if(num1 >= 500){
            printf("Heriqa shnorhakalutyun\n");
            break;
            }
        }
return 0;
    }
