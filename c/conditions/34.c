#include <stdio.h> 
//34
int main() {
    char color;
    printf("Mutqagreq guyny (R, Y, G): ");
    scanf(" %c", &color);

    if (color == 'R' || color == 'r') {
        printf("Kang\n");
    } else if (color == 'Y' || color == 'y') {
        printf("Patrastvel\n");
    } else if (color == 'G' || color == 'g') {
        printf("Gna\n");
    } else {
        printf("Sxal guyn\n");
    }
    return 0;
}
