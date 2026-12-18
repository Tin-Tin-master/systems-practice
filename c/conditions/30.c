#include <stdio.h> 
//30
int main() {
    int num;
    printf("Mutqagreq tiv: ");
    scanf("%d", &num);

    if (num % 2 == 0 && num % 3 == 0 && num % 5 == 0) {
        printf("Bajanvum e 2-i, 3-i ev 5-i\n");
    }
    return 0;
}
