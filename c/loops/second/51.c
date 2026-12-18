#include <stdio.h>
//51
int main() {
    for (int i = 10; i <= 99; i++) {
        int d1 = i / 10;
        int d2 = i % 10;
        if (d1 + d2 == 10 && d1 > d2) {
            printf("%d\n", i);
        }
    }
    return 0;
}
