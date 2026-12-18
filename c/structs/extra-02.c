#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>

//2
struct Point{
    int x;
    int y;
};

float calculateDistance(struct Point p1,struct Point p2){
    return sqrt(pow((double)p2.y - p1.y,2) + pow((double)p2.x - p1.x,2));
}
