#include <stdio.h>
//10
int main() {
    unsigned char a;
    scanf("%hhu", &a);

    (( (a & 1) == ((a & 128) >> 7) )) && 
    (( (a & 2) == ((a & 64) >> 6) )) && 
    (( (a & 4) == ((a & 32) >> 5) )) && 
    (( (a & 8) == ((a & 16) >> 4) ))
    ? printf("Սիմետրիկ է") 
    : printf("Սիմետրիկ չէ");

    return 0;
}
