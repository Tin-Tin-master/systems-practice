#include <stdio.h> 
//3
int main() {
    int a, b, c, min;
   printf("Mutqagreq dzer tvery\n");
   scanf("%d %d %d", &a, &b, &c);

    min = a;
    if (b < min) min = b;
    if (c < min) min = c;

    printf("min=%d", min);
    return 0;
    }
