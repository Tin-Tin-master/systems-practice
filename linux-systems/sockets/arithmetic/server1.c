#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define BUFFER_SIZE 1024

void handle_expression(char *input, char *output_buf, size_t buf_size){
    double num1, num2, result;
    char op;

    if(sscanf(input, "%lf %c %lf", &num1, &op, &num2) != 3){
        snprintf(output_buf, buf_size, "ERROR");
        return;
    }

    switch (op){
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if(num2 == 0){
                snprintf(output_buf, buf_size, "ERROR num2 can't be 0");
                return;
            }
            result = num1 / num2;
            break;
        default:
            snprintf(output_buf, buf_size, "ERROR");
            return;
    }

    if(result == (long long)result){
        snprintf(output_buf, buf_size, "%lld", (long long)result);
    }
    else{
         snprintf(output_buf, buf_size, "%.6g", result);
    }
}

int main(){
    int server_fd, client_fd;
    struct sockaddr_in address;
    int opt = 1;
    socklen_t addrlen = sizeof(address);
    char buffer[BUFFER_SIZE] = {0};
    char response[BUFFER_SIZE] = {0};

    if((server_fd = socket(AF_INET, SOCK_STREAM, 0)) < 0){
        perror("Socket creation failed");
        exit(EXIT_FAILURE);
    }

    if(setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt))){
        perror("Setsockopt failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    if(bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0){
        perror("Bind failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    if(listen(server_fd, 5) < 0){
        perror("Listen failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    printf("Servery ashxatum e %d porti vra ...\n", PORT);

    while(1){
        if((client_fd = accept(server_fd, (struct sockaddr *)&address, &addrlen)) < 0){
        perror("Accept failed");
        continue;
    }

    memset(buffer, 0, BUFFER_SIZE);
    memset(response, 0, BUFFER_SIZE);

    ssize_t bytes_read = read(client_fd, buffer, BUFFER_SIZE - 1);
    if(bytes_read > 0){
        buffer[bytes_read] = '\0';
        printf("Stacvac artahaytutyuny %s", buffer);

        handle_expression(buffer, response, sizeof(response));
        send(client_fd, response, strlen(response), 0);
    }

    close(client_fd);
    }

    return 0;
}












