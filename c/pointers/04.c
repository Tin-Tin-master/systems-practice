#include <stdio.h>
//4
#include <ctype.h>

int main() {
    float a, b;
    char fun;

    float *ptra = &a;
    float *ptrb = &b;
    char *ptrfun = &fun;

    printf("Mutqaqre q dzer arjeqnery\n");

    printf("a = ");
    if (scanf("%f", ptra) != 1) {
        printf("Xndrum em mutqagrel tver!\n");
        return 1;
    }

    printf("Inch gorcoxutyun eq katarum--> ");
    scanf(" %c", ptrfun);

    printf("b = ");
    if (scanf("%f", ptrb) != 1) {
        printf("Xndrum em mutqagrel tver!\n");
        return 1;
    }

    switch (*ptrfun) {
        case '+':
            printf("%g\n", *ptra + *ptrb);
            break;
        case '-':
            printf("%g\n", *ptra - *ptrb);
            break;
        case '*':
            printf("%g\n", *ptra * *ptrb);
            break;
        case '/':
            if (*ptrb != 0) {
                printf("%g\n", *ptra / *ptrb);
            } else {
                printf("Error: 0-i vra bajanum anel chi kareli!\n");
            }
            break;
        default:
            printf("Sxl nshan!\n");
            break;
    }

    return 0;
}
