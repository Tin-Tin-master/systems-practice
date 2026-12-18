#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

//5
struct Book {
    char title[50];
    char author[50];
    int year;
};

int main() {
    struct Book b;

    printf("Mutqagreq grqi anun@: ");
    scanf("%s", b.title);

    printf("Mutqagreq hexinakin: ");
    scanf("%s", b.author);

    printf("Mutqagreq taretiv@: ");
    scanf("%d", &b.year);

    if (b.title[0] == 'A' || b.title[0] == 'a') {
        printf("\nAys grqi anun@ sksvum e A-ov!\n");
        printf("Anun: %s, Hexinak: %s, Taretiv: %d\n", b.title, b.author, b.year);
    } else {
        printf("\nGrqi anun@ A-ov chi sksvum.\n");
    }

    return 0;
}
