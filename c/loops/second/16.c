#include <stdio.h>
//16
#include <math.h>

int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    scanf("%d", &num);
    int j = sqrt(num);
    for(int i = 2; i <= j; i++){
        if(num % i == 0){
            printf("%d tivy parz che", num);
            return 0;
            }
        }
    printf("%d tivy parz e", num);
return 0;
}
