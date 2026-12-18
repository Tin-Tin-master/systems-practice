#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

//1
#include <time.h>
#include <stdlib.h>

struct Date { int day, month, year; };

int dateDifference(struct Date d1, struct Date d2) {
    struct tm t1 = { .tm_mday = d1.day, .tm_mon = d1.month - 1, .tm_year = d1.year - 1900 };
    struct tm t2 = { .tm_mday = d2.day, .tm_mon = d2.month - 1, .tm_year = d2.year - 1900 };
    return abs((int)(difftime(mktime(&t2), mktime(&t1)) / 86400));
}

int main() {
    struct Date d1, d2;

    printf("Mutqagreq 1-in amsativy (or, amis, tari): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    printf("Mutqagreq 2-rd amsativy (or, amis, tari): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    printf("Tarberutyuny orerov: %d\n", dateDifference(d1, d2));

    return 0;
}
