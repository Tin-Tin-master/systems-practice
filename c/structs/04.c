#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

//4
#include <math.h>

struct Point {
    float x;
    float y;
};

int main() {
    struct Point p1, p2;

    printf("Mutqagreq A keti x ev y: ");
    scanf("%f %f", &p1.x, &p1.y);

    printf("Mutqagreq B keti x ev y: ");
    scanf("%f %f", &p2.x, &p2.y);

    float dist = sqrt((p2.x - p1.x) * (p2.x - p1.x) + (p2.y - p1.y) * (p2.y - p1.y));
    printf("Heravorutyuny keteri mijev: %.2f\n", dist);

    float distFromOrig = sqrt(p1.x * p1.x + p1.y * p1.y);
    printf("A keti heravorutyuny skzbnaketic (0,0): %.2f\n", distFromOrig);

    float midX = (p1.x + p2.x) / 2;
    float midY = (p1.y + p2.y) / 2;
    printf("Mijnaketi koordinatnern en: (%.2f, %.2f)\n", midX, midY);

    return 0;
}
