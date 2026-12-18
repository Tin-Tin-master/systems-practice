#include <stdio.h>
//5
void power(int num, int exp){
    int multi = 1;
    int tmp = num;

    for(int i = 0; i < exp; i++){
        multi *= num;
        }

    printf("%d^%d = %d", tmp, exp, multi);
    }

int main(){
    int num,exp;

    printf("Mutqagreq tivy-->");
    scanf("%d", &num);
    printf("Mutqagreq tvi astijany-->");
    scanf("%d", &exp);

    power(num,exp);

return 0;
}
