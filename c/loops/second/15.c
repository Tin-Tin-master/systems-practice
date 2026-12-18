#include <stdio.h>
//15
int main(){
    int count;
    long double num = 1, num1 = 0, num2 = 1;
    printf("Mutqagreq hajordakanutyan mej dzez hetaqrqrox andami hamary-->");
    if (scanf("%d", &count) != 1 || count < 1) return 1;
    printf("1\n");

    for(int i = 1; i < count; i++){
        num = num1 + num2;
        num1 = num2;
        num2 = num;
        printf("%.0Lf\n", num);
        }
    printf("%d andami hamary havasar e %.0Lf", count , num);
return 0;
}
