#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <poll.h>

#define PORT 12345
#define BUFFER_SIZE 1024

typedef struct {
    int fd;
    char ip[INET_ADDRSTRLEN];
    int port;
    int target_number;
    int attempts;
} ClientGame;

int main() {
    int server_fd, client_fd;
    struct sockaddr_in address;
    socklen_t addrlen = sizeof(address);
    int opt = 1;

    srand(time(NULL));

    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) < 0) {
        perror("Socket failed\n");
        exit(EXIT_FAILURE);
    }

    setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    if (bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0) {
        perror("Bind failed\n");
        exit(EXIT_FAILURE);
    }
    
    if (listen(server_fd, 10) < 0) {
        perror("Listen failed\n");
        exit(EXIT_FAILURE);
    }

    int capacity = 10;
    int nfds = 1;
    struct pollfd *fds = malloc(capacity * sizeof(struct pollfd));
    ClientGame *clients = malloc(capacity * sizeof(ClientGame));
    
    fds[0].fd = server_fd;
    fds[0].events = POLLIN;

    printf("Ov e uzum darnal milionater xaxy hamarum em sksvac .......\n");
    printf("Guess Game Servery ashxatum e %d port vra ...\n", PORT);

    while (1) {
        addrlen = sizeof(address);
        int activity = poll(fds, nfds, -1);
        if (activity < 0) break;

        if (fds[0].revents & POLLIN) {
            client_fd = accept(server_fd, (struct sockaddr *)&address, &addrlen);
            if (client_fd >= 0) {
                if (nfds >= capacity) {
                    capacity *= 2;
                    fds = realloc(fds, capacity * sizeof(struct pollfd));
                    clients = realloc(clients, capacity * sizeof(ClientGame));
                }

                fds[nfds].fd = client_fd;
                fds[nfds].events = POLLIN;
                fds[nfds].revents = 0;

                inet_ntop(AF_INET, &address.sin_addr, clients[nfds].ip, INET_ADDRSTRLEN);
                clients[nfds].port = ntohs(address.sin_port);
                clients[nfds].fd = client_fd;
                clients[nfds].target_number = (rand() % 100) + 1;
                clients[nfds].attempts = 0;

                nfds++;
                printf("[+] Նոր խաղացող միացավ: %s:%d (Թիրախը՝ %d)\n", 
                       clients[nfds - 1].ip, clients[nfds - 1].port, clients[nfds - 1].target_number);
            }
        }

        for (int i = 1; i < nfds; ++i) {
            if (fds[i].revents & POLLIN) {
                char buffer[BUFFER_SIZE] = {0};
                ssize_t bytes_read = recv(fds[i].fd, buffer, BUFFER_SIZE - 1, 0);
                if (bytes_read <= 0) {
                    printf("[-] Խաղացողը դուրս եկավ: %s:%d\n", clients[i].ip, clients[i].port);
                    close(fds[i].fd);

                    for (int j = i; j < nfds - 1; j++) {
                        fds[j] = fds[j + 1];
                        clients[j] = clients[j + 1];
                    }
                    nfds--;
                    i--;
                } else {
                    buffer[bytes_read] = '\0';
                    int guess = atoi(buffer);
                    clients[i].attempts++;

                    char response[64];
                    if (guess < clients[i].target_number) {
                        strcpy(response, "TOO_LOW");
                    } else if (guess > clients[i].target_number) {
                        strcpy(response, "TOO_HIGH");
                    } else {
                        strcpy(response, "WIN");
                        printf("[!] Խաղացողը %s:%d գուշակեց թիվը (%d փորձից)!\n",
                               clients[i].ip, clients[i].port, clients[i].attempts);
                    }

                    send(fds[i].fd, response, strlen(response), 0);

                    if (strcmp(response, "WIN") == 0) {
                        clients[i].target_number = (rand() % 100) + 1;
                        clients[i].attempts = 0;
                    }
                }
            }
        }
    } 

    free(fds);
    free(clients);
    close(server_fd);
    return 0;
}

