#include <stdio.h>
#include <sys/wait.h>
#include <math.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
#include <time.h>
#define size 3

double calculate_log2(int n){
    if(n <= 0){
        return -1;
    }

    double count = 0;
    while(n >= 2){
        n /= 2;
        count += 1.0;
    }

    return count;
}

long long calculate_factorial(int n){
    if(n < 0){
        return 0;
    }

    long long fact = 1;
    for(int j = 1; j <= n && j < 20; ++j){
        fact *= j;
    }

    return fact;
}

long long calculate_cube(int n){
    return (long long) n * n * n;
}

int main(){
    int num;
    printf("Mutqagreq dzer tivy --> ");
    scanf("%d", &num);
    
    printf("  Bari Galust ov e uzum darnal milionater\n");
    sleep(2);
    printf("Hargeli Hyur xndrum enq pahpanel hangstutyun\n");
    sleep(2);
    printf("        Hima duq kunenaq erexaner\n");
    sleep(2);
    printf("    Shnorhavorum enq, duq unecel eq eryak\n");
    sleep(2);

    pid_t pid[size];

    for(int i = 0; i < size; ++i){
        pid[i] = fork();

        if(pid[i] < 0){
            perror("Erexen merav, vay aman");
            exit(1);
        }

        if(pid[i] == 0){
            srand(time(NULL) ^ getpid());
            usleep(rand() % 300000);

            pid_t my_pid = getpid();
    
            if(i == 0){
                if(num > 0){
                    double res = calculate_log2(num);
                    printf("1-in erexen [%d] xelaci a, hashvela logaritmy vory havasar e %.0f\n", my_pid, res);
                }
                else{
                    printf("1-in erexes [%d] logaritmi hamar petq e num > 0\n", my_pid);
                }
            }
            else if(i == 1){
                long long fact = calculate_factorial(num);
                printf("2-rd bales [%d] xelaci a, karacel a hashvi faktorialy = %lld\n", my_pid, fact);
            }
            else if(i == 2){
                long long cube = calculate_cube(num);
                printf("3-rd bales el [%d] a xelaci, tvi xoranard a karum hashvi = %lld\n", my_pid, cube);
            }

            exit(0);
        }
    }

    int status;
    pid_t finished_pid = wait(&status);

    printf("\n--- Ev Mer aysorva Ov e uzum darnal milionaterum haxtel eeeeeee ---");
    sleep(2);
    printf("eeeeeeeeee\n");
    sleep(2);
    printf("%d nnnnnnnnn, shnorhavorum enq dzez\n", finished_pid);

    for(int i = 0; i < size; ++i){
        if(pid[i] != finished_pid){
            kill(pid[i], SIGKILL);
            printf("Stopped child process %d\n", pid[i]);
        }
    }

    return 0;
}
