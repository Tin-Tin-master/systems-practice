#include <stdio.h>
//24
int main() {
    for (int i = 0; i < 7; i++) {
        if (i == 0) {
            for (int j = 0; j < 6; j++) printf(" ");
            printf("*\n");
        } else if (i == 1) {
            for (int j = 0; j < 3; j++) printf(" ");
            printf("*");
            for (int j = 0; j < 5; j++) printf(" ");
            printf("*\n");
        } else if (i == 3 || i == 6) {
            for (int j = 0; j < 5; j++) printf("*  ");
            printf("\n");
        } else {
            printf("*");
            for (int j = 0; j < 11; j++) printf(" ");
            printf("*\n");
        }
    }
    return 0;
}
