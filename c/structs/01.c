#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

//1
struct Rectangle {
    int length;
    int width;
};

int main() {
    struct Rectangle rect;

    printf("Mutqagreq erkarutyuny ev laynutyuny (orinak' 5 10): ");
    scanf("%d %d", &rect.length, &rect.width);

    int area = rect.length * rect.width;

    printf("Uxxankyan makeresy: %d\n", area);

    return 0;
}
