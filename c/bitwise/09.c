#include <stdio.h>
//9
int main() {
    int num, n;
    printf("Mutqagreq dzer tivy ev hamary\n");
    scanf("%d %d", &num, &n);
    
    num = num & ~(1 << n);
    printf("%d\n", num);
    
    return 0;
}
