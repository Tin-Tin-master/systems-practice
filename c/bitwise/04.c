#include <stdio.h>
//4
int main() {
    int num, count = 0;
    scanf("%d", &num);
    
    while (num > 0) {
        count += (num & 1);
        num >>= 1;
    }
    
    if (count & 1) 
        printf("1-eri qanaky KENT e\n");
    else 
        printf("1-eri qanaky ZUYG e\n");
        
    return 0;
}
