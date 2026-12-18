#include <stdio.h>
//22
void binary(int num){
    int count = 0;

    while(num !=0){
        if(num % 2 == 1){
            ++count;
            num /= 2;
            }
        else{
            num /= 2;
            }
        }
printf("Tvi 2-akan tarberaki mej 1-eri qanaky havasar e %d", count);
}

int main(){
    int num;
    printf("Mutqagreq tivy-->");
    scanf("%d", &num);

    printf("One minute please Pedro...\n");
    binary(num);
return 0;
}
