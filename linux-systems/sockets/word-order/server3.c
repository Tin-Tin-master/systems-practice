#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define BUFFER_SIZE 1024

void reverse_words(char *str, char *outputs){
    char *words[100];
    int count = 0;

    str[strcspn(str, "\r\n")] = 0;

    char *token = strtok(str, " \t");
    while(token != NULL && count < 100){
        words[count++] = token;
        token = strtok(NULL, " \t");
    }

    outputs[0] = '\0';

    for(int i = count - 1; i >= 0; --i){
        strcat(outputs, words[i]);
        if(i > 0){
            strcat(outputs, " ");
        }
    }
}

int main(){
    int server_fd,client_fd;
    struct sockaddr_in address;
    int opt = 1;
    socklen_t addrlen = sizeof(address);
    char buffer[BUFFER_SIZE] = {0};
    char response[BUFFER_SIZE] = {0};

    if((server_fd = socket(AF_INET, SOCK_STREAM, 0)) < 0){
        perror("Socket creation failed\n");
        close(server_fd);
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

    printf("Servery ashxatum e %d porti vra ...\n", PORT);

    while(1){
        if((client_fd = accept(server_fd, (struct sockaddr *)&address, &addrlen)) < 0){
            perror("Accept failed\n");
            continue;
        }

        memset(buffer, 0, BUFFER_SIZE);
        memset(response, 0, BUFFER_SIZE);

        ssize_t bytes_read = recv(client_fd, buffer, BUFFER_SIZE - 1, 0);
        if(bytes_read > 0){
            buffer[bytes_read] = '\0';
            printf("Stacvel e %s", buffer);
            printf("\n");

            reverse_words(buffer, response);
            send(client_fd, response, strlen(response), 0);
        }

        close(client_fd);
    }

    return 0;
}
