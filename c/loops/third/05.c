#include <stdio.h>
//5
#include <unistd.h>

int main() {
    for(int i = 10; i >= 6; i--) {
        printf("%d\n", i);
        fflush(stdout);
        sleep(1);
    }

    fflush(stdout);
    sleep(1);

    printf("Halfway there ...\n");
    fflush(stdout);
    sleep(1);

    for(int i = 5; i >= 1; i--) {
        printf("%d\n", i);
        fflush(stdout);
        sleep(1);
    }

    printf("\a"); 

    for (int i = 0; i < 8; i++) {
        if (i % 2 == 0) {
            printf("\n\n\n\033[1;31m       💥💥💥 BOOM! 💥💥💥\033[0m\n");
        } else {
            printf("\033[1;33m  💥💥💥 BOOM! 💥💥💥\033[0m\n\n\n");
        }
        fflush(stdout);
        usleep(50000);  
        
        printf("\033[1A\033[2K\033[1A\033[2K\033[1A\033[2K");
    }

    printf("\n\033[1;31;5m   💥💥💥 B O O M ! 💥💥💥\033[0m\n\n");

    return 0;
}
