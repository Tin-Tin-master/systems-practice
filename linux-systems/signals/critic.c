#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>

static void sigint_handler(int signo)
{
    (void)signo;
    const char msg[] = "\nSIGINT ստացվեց (մշակվեց ապաբլոկավորումից հետո)\n";
    write(STDOUT_FILENO, msg, sizeof(msg) - 1);
}

int main(){
    sigset_t set;
    struct sigaction sa;

    sa.sa_handler = sigint_handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;
    if(sigaction(SIGINT, &sa, NULL) == -1){
        perror("Sgnaction");
        return EXIT_FAILURE;
    }
    if(sigemptyset(&set) == -1){
        perror("sigaddset");
        return EXIT_FAILURE;
    }
    if(sigprocmask(SIG_BLOCK, &set, NULL) == -1){
        perror("sigprocmask(SIG_BLOCK)");
        return EXIT_FAILURE;
    }

    printf("Կրիտիկական գործընթացը սկսվեց (տվյալների պահպանում)...\n");
    printf("SIGINT-ը բլոկավորված է 5 վայրկյան։ Փորձիր սեղմել Ctrl+C։\n");

    for(int i = 0; i <= 5; ++i){
        sleep(5);
        printf("Pahpanum ... %d/5", i);
    }

    printf("Critical gorcyntacy avartvec\n");

    if(sigprocmask(SIG_UNBLOCK, &set, NULL) == -1){
        perror("sigprocmask(SIG_UNBLOCK)");
        return EXIT_FAILURE;
    }

    printf("SIGINT UNBLOCK arvec\n");
    sleep(2);

    return EXIT_SUCCESS;
}
