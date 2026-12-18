#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <poll.h>

#define PORT 12345
#define BUFFER_SIZE 1024

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Օգտագործումը: %s <Server_IP>\n", argv[0]);
        printf("Օրինակ: %s 127.0.0.1\n", argv[0]);
        return -1;
    }

    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) {
        perror("Socket creation failed");
        return -1;
    }

    struct sockaddr_in serv_addr;
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);

    if (inet_pton(AF_INET, argv[1], &serv_addr.sin_addr) <= 0) {
        printf("Invalid address / Address not supported\n");
        close(sock);
        return -1;
    }

    if (connect(sock, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0) {
        printf("Connection Failed\n");
        close(sock);
        return -1;
    }

    printf("Միացել եք չատին (%s)։ Գրեք հաղորդագրություն և սեղմեք Enter:\n", argv[1]);

    struct pollfd fds[2];
    fds[0].fd = STDIN_FILENO;
    fds[0].events = POLLIN;

    fds[1].fd = sock;
    fds[1].events = POLLIN;

    char message[BUFFER_SIZE];
    char server_msg[BUFFER_SIZE];

    while (1) {
        int activity = poll(fds, 2, -1);
        if (activity < 0) break;

        if (fds[0].revents & (POLLIN | POLLHUP | POLLERR)) {
            if (fgets(message, sizeof(message), stdin) != NULL) {
                send(sock, message, strlen(message), MSG_NOSIGNAL);
                if (strncmp(message, "exit", 4) == 0) {
                    break;
                }
            } else {
                break;
            }
        }

        if (fds[1].revents & (POLLIN | POLLHUP | POLLERR)) {
            memset(server_msg, 0, BUFFER_SIZE);
            ssize_t bytes = recv(sock, server_msg, BUFFER_SIZE - 1, 0);
            if (bytes <= 0) {
                printf("Սերվերն անջատվեց։\n");
                break;
            }
            server_msg[bytes] = '\0';
            printf("%s", server_msg);
            fflush(stdout);
        }
    }

    close(sock);
    return 0;
}
