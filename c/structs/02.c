#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

//2
struct Point{
    int x;
    int y;
};

int main(){
    struct Point po;
    printf("Mutqagreq tvery (x,y)\n");
    scanf("%d %d", &po.x, &po.y);
    printf("Kstacvi %d %d", po.x + po.y, po.x * po.y);

}
