#include <stdio.h>
//18
int Pytagoras(int a, int b, int c) {
    int a2 = a * a;
    int b2 = b * b;
    int c2 = c * c;

    if ((a2 + b2 == c2) || (a2 + c2 == b2) || (b2 + c2 == a2)) {
        return 1;
    }

    return 0;
}

int main() {
    int a, b, c;

    printf("Mutqagreq dzer tvery\n");
    scanf("%d %d %d", &a, &b, &c);

    int Arqimed = Pytagoras(a, b, c);

    if (Arqimed) {
        printf("It's a Pythagoras triangle\n");
    } else {
        printf("It's a Imposter my friend Pedro \n");
    }

    return 0;
}
