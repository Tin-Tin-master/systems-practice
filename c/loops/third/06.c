#include <stdio.h>
//6
#include <unistd.h>

int main(){
    int i;
    for(i = 0; i <= 100; i += 7){
        printf("\033[1;36m🔌 Charging... ⚡ 🪫 %d%%\033[0m\n", i);
        fflush(stdout);
        sleep(2);
    }

    fflush(stdout);
    sleep(2);

    printf("🔋 \033[1;32;5m100%% Fully Charged! ✅\033[0m\n\n");

    return 0;
}
