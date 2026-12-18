#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    printf("[SHTAB - PID: %d] Hramanatarakan kety patrast e. Sksum enq miavori stugumy...\n\n", getpid());

    sleep(3);

    char *args[] = {"ps", "-ef", NULL};
    pid_t pid = vfork();

    if (pid < 0) {
        perror("Hramany dzaxoxvec");
        return 1;
    }

    if (pid == 0) {
        execvp(args[0], args);
        _exit(127);
    }
    else {
        int status;
        if (waitpid(pid, &status, 0) < 0 || !WIFEXITED(status) || WEXITSTATUS(status) != 0)
            return 1;

        sleep(2);
        printf("\n--------------------------------------------------\n");
        printf("[SHTAB] Hetaxuzakan tvyalnery stacvecin. Cankacac shexum kanonarkic xstoren kpatzvi. 🫡\n");
    }

    return 0;
}
