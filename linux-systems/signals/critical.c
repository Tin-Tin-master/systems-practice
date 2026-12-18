#define _POSIX_C_SOURCE 200809L

#include <errno.h>
#include <signal.h>
#include <stdio.h>
#include <unistd.h>

int main()
{
    sigset_t set;

    if (sigemptyset(&set) == -1) {
        perror("sigemptyset");
        return 1;
    }

    if (sigaddset(&set, SIGINT) == -1) {
        perror("sigaddset");
        return 1;
    }

    if (sigprocmask(SIG_BLOCK, &set, NULL) == -1) {
        perror("sigprocmask(SIG_BLOCK)");
        return 1;
    }

    printf("Կրիտիկական գործընթացը սկսվեց, SIGINT-ը բլոկավորված է 5 վայրկյան...\n");
    sleep(5);
    printf("Կրիտիկական գործընթացը ավարտվեց։\n");

    if (sigprocmask(SIG_UNBLOCK, &set, NULL) == -1) {
        perror("sigprocmask(SIG_UNBLOCK)");
        return 1;
    }

    printf("SIGINT-ը ապաբլոկավորված է։\n");
    return 0;
}