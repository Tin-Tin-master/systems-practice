#include <stdio.h>
//12
#define size 10

int pol(int num){
    int num1 = 0;
    while(num != 0){
        num1 = (num%10) + num1*10;
        num /= 10;
        }
    return num1;
    }

int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    scanf("%d", &num);

    int num1 = pol(num);

    for(int i = 0; i <= 31; ++i){
        if(num == num1){
            printf("%d palindrom %d erord qaylum e\n", num, i+1);
            break;
            }
        else{
            num1 += num;
            num = num1;
            num1 = pol(num);
            printf("%d tivy stacvec ev %d %d qaylum\n", num1, num, i+1);
            }
        }
return 0;
}
