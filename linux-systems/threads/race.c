#include <stdio.h>
//7
#include <unistd.h>
#include <pthread.h>
#include <stdbool.h>

int car1_pos = 0;
int car2_pos = 0;

bool race_finished = false;
int winner = 0;
pthread_mutex_t lock;

void* drive_car1(void* arg) {
    (void)arg;
    while (1) {
        pthread_mutex_lock(&lock);
        if (race_finished) {
            pthread_mutex_unlock(&lock);
            break;
        }

        car1_pos += 4;
        if (car1_pos >= 100) {
            car1_pos = 100;
            if (!race_finished) {
                race_finished = true;
                winner = 1;
            }
            pthread_mutex_unlock(&lock);
            break;
        }
        pthread_mutex_unlock(&lock);

        usleep(300000);
    }
    return NULL;
}

void* drive_car2(void* arg) {
    (void)arg;
    while (1) {
        pthread_mutex_lock(&lock);
        if (race_finished) {
            pthread_mutex_unlock(&lock);
            break;
        }

        car2_pos += 6;
        if (car2_pos >= 100) {
            car2_pos = 100;
            if (!race_finished) {
                race_finished = true;
                winner = 2;
            }
            pthread_mutex_unlock(&lock);
            break;
        }
        pthread_mutex_unlock(&lock);

        usleep(300000);
    }
    return NULL;
}

void print_race() {
    printf("\033[2J\033[H");

    printf("=== RACE TO 100 METERS ===\n\n");

    int spaces1 = car1_pos / 2;
    if (spaces1 > 50) spaces1 = 50;

    printf("Car 1 (+4m): ");
    for (int i = 0; i < spaces1; i++) printf(" ");
    printf("\033[1;31m🏎️ %d m\033[0m\n", car1_pos);

    printf("            -----------------------------------------------------🏁\n");

    int spaces2 = car2_pos / 2;
    if (spaces2 > 50) spaces2 = 50;

    printf("Car 2 (+6m): ");
    for (int i = 0; i < spaces2; i++) printf(" ");
    printf("\033[1;34m🏎️ %d m\033[0m\n\n", car2_pos);
}

int main() {
    pthread_t t1, t2;
    pthread_mutex_init(&lock, NULL);

    pthread_create(&t1, NULL, drive_car1, NULL);
    pthread_create(&t2, NULL, drive_car2, NULL);

    while (1) {
        pthread_mutex_lock(&lock);
        print_race();
        if (race_finished) {
            pthread_mutex_unlock(&lock);
            break;
        }
        pthread_mutex_unlock(&lock);
        usleep(100000);
    }

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_mutex_destroy(&lock);

    if (winner == 1) {
        printf("\033[1;32m🏆 Karmir mekenan haghtec (Car 1)!\033[0m\n\n");
    } else if (winner == 2) {
        printf("\033[1;32m🏆 Kapuyt mekenan haghtec (Car 2)!\033[0m\n\n");
    }

    return 0;
}
