#include <stdio.h>
//1
#define size 10

void add(int num){
    for(int i = 1; i <= size; i++){
        printf("%d * %d = %lld\n", num, i, (long long)num * i);
        }
    }
int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    if (scanf("%d", &num) != 1) return 1;
    add(num);

return 0;
}
