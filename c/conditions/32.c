#include <stdio.h> 
//32
int main() {
    char ch;
    printf("Mutqagreq simvol: ");
    scanf(" %c", &ch); 

    if (ch >= 'A' && ch <= 'Z') {
        printf("Mecatar e\n");
    } else if (ch >= 'a' && ch <= 'z') {
        printf("Poqratar e\n");
    } else if (ch >= '0' && ch <= '9') {
        printf("Tvanshan e\n");
    } else {
        printf("Hatuk simvol e\n");
    }
    return 0;
}
