#include <stdio.h>
//10
void fibonachi(int n){
    long double num = 1, num1 = 0, num2 = 1;
    int i = 1;

    while(i < n){
        printf("%d hamary = %.0Lf\n", i, num2);
        num = num1 + num2;
        num1 = num2;
        num2 = num;
        ++i;
        }
        printf("%d hamari tak gtnvum e %.0Lf tivy\n", n , num);
    }

int main(){
    int num;
    printf("Mutqagreq dzez hetaqrqrox hamary-->");
    if (scanf("%d", &num) != 1 || num < 1) return 1;
    fibonachi(num);

return 0;
}
