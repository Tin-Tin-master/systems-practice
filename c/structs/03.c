#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

//3
struct Circle {
    double radius;
};

int main() {
    struct Circle c;

    printf("Mutqagreq shrjanagci sharaviry (radius): ");
    scanf("%lf", &c.radius);

    double circumference = 2 * 3.14 * c.radius;
    double area = 3.14 * c.radius * c.radius;

    printf("Shrjanagci erkarutyuny (tramagicy): %.2f\n", circumference);
    printf("Shrjani makeresy: %.2f\n", area);

    return 0;
}
