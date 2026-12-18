#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork sakhvets");
        exit(1);
    } 
    else if (pid == 0) {
        printf("Child-n sksec ashxatel. Spasum e 5 vayrkyan...\n");
        sleep(5);
        printf("Child-n avartec ashxatanqy.\n");
        exit(0);
    } 
    else {
        int status;
        waitpid(pid, &status, 0);
        
        printf("Child finished\n");
    }

    return 0;
}
