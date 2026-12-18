#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define BUFFER_SIZE 1024

int main(){
    int sock = 0;
    struct sockaddr_in serv_addr;
    char expression[BUFFER_SIZE] = {0};
    char response[BUFFER_SIZE] = {0};

    if((sock = socket(AF_INET, SOCK_STREAM, 0)) < 0){
        printf("Socket creation error\n");
        return -1;
    }

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);

    if(inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr) <=0){
        printf("Invalid address/Address not supported\n");
        close(sock);
        return -1;
    }

    if(connect(sock, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0){
        printf("Connect failed\n");
        close(sock);
        return -1;
    }

    printf("Mutqagreq dzer artahaytutyuny\n");
    if(fgets(expression, sizeof(expression), stdin) != NULL){
        send(sock, expression, strlen(expression), 0);

        ssize_t bytes_read = read(sock, response, BUFFER_SIZE - 1);
        if(bytes_read > 0){
            response[bytes_read] = '\n';
            printf("Result = %s\n", response);
        }
    }

    close(sock);
    return 0;
}
