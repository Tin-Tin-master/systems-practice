#include <stdio.h>
//6
int parz(int num){
    for(int i = 2; i * i <= num; ++i){
        if(num % i == 0){
            num = 0;
            break;
            }
        else{
            continue;
            }
        }
    return num;
    }

int main(){
    int num;
    printf("Mutqagreq dzer tivy-->");
    scanf("%d", &num);
    int pi = parz(num);
    if (pi == 0){
        printf("%d tivy parz che", num);
        }
    else{
    printf("%d tivy parz e", num);
        }
return 0;
}
