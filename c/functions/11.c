#include <stdio.h>
//11
void binary(int num) {
    if (num == 0) {
        printf("0\n");
        return;
    }

    int started = 0;
    for (int i = 31; i >= 0; i--) {
        int bit = (num >> i) & 1;
        if (bit == 1) started = 1;
        if (started) {
            printf("%d", bit);
        }
    }
    printf("\n");
}
int main(){
    int num;
    printf("Mutqagreq tivy-->");
    scanf("%d", &num);
    binary(num);

return 0;
}
