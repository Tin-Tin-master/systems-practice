#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <time.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 8080
#define BUFFER_SIZE 1024

int main(){
    int server_fd, client_fd;
    struct sockaddr_in address;
    int opt = 1;
    socklen_t addrlen = sizeof(address);
    char buffer[BUFFER_SIZE] = {0};
    char response[BUFFER_SIZE + sizeof("Shift: 25 | Ciphertext: ") - 1];

    srand(time(NULL));

    if((server_fd = socket(AF_INET, SOCK_STREAM, 0)) < 0){
        perror("Socket creation failed\n");
        exit(EXIT_FAILURE);
    }

    if(setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt))){
        perror("Setsockopt failed\n");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    if(bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0){
        perror("Bind failed\n");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    if(listen(server_fd, 5) < 0){
        perror("Listen failed\n");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    printf("Servery ashcatum e %d porti vra ...\n", PORT);

    while(1){
        if((client_fd = accept(server_fd, (struct sockaddr *)&address, &addrlen)) < 0){
        perror("Accept failed\n");
        continue;
        }

        memset(buffer, 0, BUFFER_SIZE);
        ssize_t bytes_read = recv(client_fd, buffer, BUFFER_SIZE - 1, 0);

        if(bytes_read > 0){
            buffer[bytes_read] = '\0';
            buffer[strcspn(buffer, "\r\n")] = 0;

            int shift = (rand() % 25) +1;
            printf("Stacvac teqsty --> %s | Yntrvac shifty --> %d\n", buffer, shift);

            for(int i = 0; buffer[i] != '\0'; ++i){
                char c = buffer[i];
                if (c >= 'a' && c <= 'z') {
                    buffer[i] = 'a' + (c - 'a' + shift) % 26;
                } else if (c >= 'A' && c <= 'Z') {
                    buffer[i] = 'A' + (c - 'A' + shift) % 26;
                }
            }
            int length = snprintf(response, sizeof(response), "Shift: %d | Ciphertext: %s", shift, buffer);
            if (length < 0 || (size_t)length >= sizeof(response)) {
                fprintf(stderr, "Could not format response\n");
            } else {
                size_t sent = 0;
                while (sent < (size_t)length) {
                    ssize_t n = send(client_fd, response + sent, (size_t)length - sent, MSG_NOSIGNAL);
                    if (n < 0 && errno == EINTR) continue;
                    if (n <= 0) break;
                    sent += (size_t)n;
                }
            }
        }
        close(client_fd);
    }
    return 0;
}
