#include <stdio.h>
//12
void foo(int *target, char c1, char c2, short sh) {
    *target = ((unsigned char)c1 << 24) |
              ((unsigned char)c2 << 16) |
              ((unsigned short)sh & 0xFFFF);
}
