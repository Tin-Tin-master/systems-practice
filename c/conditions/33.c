#include <stdio.h> 
//33
int main() {
    int num;
    printf("Mutqagreq tiv: ");
    scanf("%d", &num);

    if (num % 2 == 0 || num % 3 == 0 || num % 7 == 0) {
        printf("Kareli e bajanel\n");
    } else {
        printf("Chi bajanvum\n");
    }
    return 0;
}
