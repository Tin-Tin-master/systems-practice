#include <stdio.h> 
//16
int main(){
    int num;
    printf("Mutqagrel dzer eranish tiv -> ");
    scanf("%d", &num);

    if (num < 100 || num > 999) {
        printf("Xndrum enq mutqagrel eranish tiv\n");
        return 0; 
    }

    int lastDigit = num % 10;
    int firstDigit = num / 100;

    if (firstDigit == lastDigit) {
        printf("%d tivy palindrom e\n", num);
    } else {
        printf("%d tivy palindrom che\n", num);
    }

    return 0;
}
