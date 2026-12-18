#include <stdio.h>
//4
void sum_of_digit(int num){
    int sum = 0;
    int tmp = num;
    while(num > 0){
        sum += num % 10;
        num /= 10;
        }
    
    printf("%d tvi tvanshaneri gumary havasar e %d", tmp, sum);
}

int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    scanf("%d", &num);

    sum_of_digit(num);

return 0;
}
