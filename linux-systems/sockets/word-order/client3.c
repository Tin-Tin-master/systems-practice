#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 8080
#define BUFFER_SIZE 1024

int main(){
    int sock = 0;
    struct sockaddr_in serv_addr;
    char sentence[BUFFER_SIZE] = {0};
    char response[BUFFER_SIZE] = {0};

    if((sock = socket(AF_INET, SOCK_STREAM, 0)) < 0){
        printf("Socket creation error\n");
        return -1;
    }

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);

    if(inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr) <= 0){
        printf("Invalid address / Address not supported\n");
        close(sock);
        return -1;
    }

    if(connect(sock, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0){
        printf("Connection failed\n");
        close(sock);
        return -1;
    }

    printf("Mutqagreq Naxadasutyuny\n");
    if(fgets(sentence, sizeof(sentence), stdin) != NULL){
        send(sock, sentence, strlen(sentence), 0);

        ssize_t bytes_read = recv(sock, response, BUFFER_SIZE - 1, 0);
        if(bytes_read > 0){
            response[bytes_read] = '\0';
            printf("Server output: %s\n", response);
        }
    }

    close(sock);
    return 0;
}
