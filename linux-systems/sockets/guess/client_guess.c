#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 12345
#define BUFFER_SIZE 1024

void draw_ui(int attempts, const char *hint, const char *last_guess) {
    printf("\033[H\033[J");
    printf("========================================\n");
    printf("       ԹՎԵՐԻ ԳՈՒՇԱԿՄԱՆ ԽԱՂ (1 - 100)\n");
    printf("========================================\n");
    printf(" Փորձերի քանակը : %d\n", attempts);
    printf(" Վերջին հուշում  : %s\n", hint);
    printf(" Նախորդ գուշակում: %s\n", last_guess);
    printf("----------------------------------------\n");
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Օգտագործումը: %s <Server_IP>\n", argv[0]);
        return -1;
    }

    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) {
        perror("Socket failed");
        return -1;
    }

    struct sockaddr_in serv_addr;
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);

    if (inet_pton(AF_INET, argv[1], &serv_addr.sin_addr) <= 0) {
        printf("Invalid address\n");
        close(sock);
        return -1;
    }

    if (connect(sock, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0) {
        printf("Connection Failed\n");
        close(sock);
        return -1;
    }

    int attempts = 0;
    char hint[64] = "Սպասվում է առաջին փորձին...";
    char last_guess[32] = "-";
    char input[32];
    char response[BUFFER_SIZE];

    while (1) {
        draw_ui(attempts, hint, last_guess);

        printf("Մուտքագրեք ձեր թիվը (կամ q՝ ելքի համար): ");
        if (fgets(input, sizeof(input), stdin) == NULL) break;

        input[strcspn(input, "\r\n")] = 0;

        if (strcmp(input, "q") == 0 || strcmp(input, "exit") == 0) {
            break;
        }

        send(sock, input, strlen(input), 0);
        strcpy(last_guess, input);
        attempts++;

        memset(response, 0, BUFFER_SIZE);
        ssize_t bytes = recv(sock, response, BUFFER_SIZE - 1, 0);
        if (bytes <= 0) {
            printf("\nՍերվերն անջատվեց։\n");
            break;
        }
        response[bytes] = '\0';

        if (strcmp(response, "TOO_LOW") == 0) {
            strcpy(hint, "Շատ փոքր է! (Too Low ⬆️)");
        } else if (strcmp(response, "TOO_HIGH") == 0) {
            strcpy(hint, "Շատ մեծ է! (Too High ⬇️)");
        } else if (strcmp(response, "WIN") == 0) {
            draw_ui(attempts, "ՃԻՇՏ Է! ՇՆՈՐՀԱՎՈՐՈՒՄ ԵՆՔ 🎉", last_guess);
            printf("\nԴուք հաջողությամբ գուշակեցիք թիվը %d փորձից!\n", attempts);
            printf("Սկսվում է նոր խաղ...\n");
            sleep(3);
            attempts = 0;
            strcpy(hint, "Նոր խաղ սկսվեց:");
            strcpy(last_guess, "-");
        }
    }

    close(sock);
    return 0;
}
