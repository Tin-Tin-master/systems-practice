#include <stdio.h> 
//26
int main() {
    int score;
    printf("Mutqagreq miavory (0-100): ");
    scanf("%d", &score);

    if (score >= 0 && score < 20) {
        printf("F\n");
    } else if (score >= 20 && score < 40) {
        printf("D\n");
    } else if (score >= 40 && score < 60) {
        printf("C\n");
    } else if (score >= 60 && score < 80) {
        printf("B\n");
    } else if (score >= 80 && score <= 100) {
        printf("A\n");
    } else {
        printf("Sxal mutqagrum\n");
    }
    return 0;
}
