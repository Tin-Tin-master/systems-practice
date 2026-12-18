#include <stdio.h>
//14
#include <stdio.h>
#include <string.h>

int main() {
    char num[100];
    
    printf("Mutqagreq dzer tivy -> ");
    scanf("%99s", num);
 
    int len = strlen(num);
    int isPalindrome = 1;    
    for(int i = 0; i < len / 2; i++) {
        if(num[i] != num[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }
    
    if(isPalindrome) {
        printf("Tivy palindrom e\n");
    } else {
        printf("Tivy palindrom che\n");
    }
    
    return 0;
}
