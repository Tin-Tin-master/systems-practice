#include <stdio.h>
//3
int sum = 1;

void faktorial(int num){
    for(int i = 1; i <= num; i++){
        sum *= i;
        }
    printf("%d! = %d", num, sum);
    }

int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    scanf("%d", &num);

    faktorial(num);

    return 0;
}
