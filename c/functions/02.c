#include <stdio.h>
//2
#define size 10

void add(){
    for(int j = 1; j <= size; j++){
        printf("%d bazmapatkman axyusaky\n", j);
        for(int i = 1; i <= size; i++){
            printf("%d * %d = %d\n", j, i, j * i);
            }
        printf("\n");
        }
    }
int main(){
    add();
return 0;
}
