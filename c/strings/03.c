#include <stdio.h>
#include <string.h> 
#include <ctype.h>
//3
void wow_many_digit(const char* src, char* dest) {
    while (*src != '\n' && *src != '\0') {

        if (*src >= '0' && *src <= '9') {
            *dest = *src; 
            ++dest;
        }
        ++src;
    }
    *dest = '\0'; 
}

int main() {
    char ch[100];
    char digits[100]; 
    
    printf("Mutqagreq dzer naxadasutyuny: ");
    fgets(ch, sizeof(ch), stdin);

    wow_many_digit(ch, digits);

    printf("Gtnvac tvern en-->%s\n", digits);

    return 0;
}
