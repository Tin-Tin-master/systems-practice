#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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
} ClientInfo;

int main() {
    int server_fd, client_fd;
    struct sockaddr_in address;
    socklen_t addrlen = sizeof(address);
    int opt = 1;

    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) < 0) {
        perror("Socket failed");
        exit(EXIT_FAILURE);
    }

    setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    address.sin_port = htons(PORT);

    if (bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0) {
        perror("Bind failed");
        exit(EXIT_FAILURE);
    }

    if (listen(server_fd, 10) < 0) {
        perror("Listen failed");
        exit(EXIT_FAILURE);
    }

    int capacity = 10;
    int nfds = 1;
    struct pollfd *fds = malloc(capacity * sizeof(struct pollfd));
    ClientInfo *clients = malloc(capacity * sizeof(ClientInfo));

    if (!fds || !clients) { free(fds); free(clients); close(server_fd); return 1; }
    fds[0].fd = server_fd;
    fds[0].events = POLLIN;

    printf("Chat Server-ը աշխատում է %d պորտի վրա...\n", PORT);

    while (1) {
        int activity = poll(fds, nfds, -1);
        if (activity < 0) break;

        if (fds[0].revents & POLLIN) {
            client_fd = accept(server_fd, (struct sockaddr *)&address, &addrlen);
            if (client_fd >= 0) {
                if (nfds >= capacity) {
                    capacity *= 2;
                    struct pollfd *next_fds = realloc(fds, capacity * sizeof(*fds));
                    if (!next_fds) { close(client_fd); break; }
                    fds = next_fds;
                    ClientInfo *next_clients = realloc(clients, capacity * sizeof(*clients));
                    if (!next_clients) { close(client_fd); break; }
                    clients = next_clients;
                }

                fds[nfds].fd = client_fd;
                fds[nfds].events = POLLIN;
                fds[nfds].revents = 0;

                inet_ntop(AF_INET, &address.sin_addr, clients[nfds].ip, INET_ADDRSTRLEN);
                clients[nfds].port = ntohs(address.sin_port);
                clients[nfds].fd = client_fd;

                nfds++;
                printf("[+] Մասնակիցը միացավ: %s:%d\n", clients[nfds - 1].ip, clients[nfds - 1].port);
            }
        }

        for (int i = 1; i < nfds; i++) {
            if (fds[i].revents & (POLLIN | POLLHUP | POLLERR)) {
                char buffer[BUFFER_SIZE] = {0};
                ssize_t bytes_read = recv(fds[i].fd, buffer, BUFFER_SIZE - 1, 0);

                if (bytes_read <= 0) {
                    printf("[-] Մասնակիցը հեռացավ: %s:%d\n", clients[i].ip, clients[i].port);
                    close(fds[i].fd);

                    for (int j = i; j < nfds - 1; j++) {
                        fds[j] = fds[j + 1];
                        clients[j] = clients[j + 1];
                    }
                    nfds--;
                    i--;
                } else {
                    buffer[bytes_read] = '\0';

                    char msg_buf[BUFFER_SIZE + 64];
                    snprintf(msg_buf, sizeof(msg_buf), "[%s:%d]: %s", clients[i].ip, clients[i].port, buffer);

                    for (int j = 1; j < nfds; j++) {
                        if (j != i) {
                            send(fds[j].fd, msg_buf, strlen(msg_buf), MSG_NOSIGNAL);
                        }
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
