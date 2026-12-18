#include <stdio.h> 
//31
int main() {
    int age;
    printf("Mutqagreq tariqy: ");
    scanf("%d", &age);

    if (age <= 2) {
        printf("Mankutyun\n");
    } else if (age >= 3 && age <= 12) {
        printf("Dprocakan\n");
    } else if (age >= 13 && age <= 19) {
        printf("Patanekutyun\n");
    } else if (age >= 20 && age <= 59) {
        printf("Mecahasak\n");
    } else if (age >= 60) {
        printf("Erkarakyac\n");
    }
    return 0;
}
