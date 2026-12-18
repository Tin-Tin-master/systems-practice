#include <stdio.h>
//8
void rev(int num){
    int num1 = 0;
    while(num != 0){
        num1 = (num%10) + num1*10;
        num /= 10;
        }
    printf("%d", num1);
    }

int main(){
    int num;
    printf("Mutqagreq tivy-->");
    scanf("%d", &num);
    rev(num);
return 0;
}
