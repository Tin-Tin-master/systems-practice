#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 8080
#define BUFFER_SIZE 1024

const char *cities[] = {
    "Yerevan", "London", "NewYork", "Tokyo", 
    "Paris", "Berlin", "Moscow", "Dubai", 
    "Beijing", "Sydney", "LosAngeles", "Chicago", 
    "Toronto", "Cairo", "Seoul", "Singapore", 
    "Bangkok", "Athens", "Rome", "Madrid", 
    "NewDelhi", "Tehran", "BuenosAires", "SaoPaulo", 
    "MexicoCity", "Auckland", "Honolulu", "UTC"
};
int total_cities = sizeof(cities) / sizeof(cities[0]);

int main(){
    int sock = 0;
    struct sockaddr_in serv_addr;
    char response[BUFFER_SIZE] = {0};

    if((sock = socket(AF_INET, SOCK_STREAM, 0)) < 0){
        printf("Socket creation failed\n");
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

    printf("========================================\n");
    printf("     աշխարհի ՔԱՂԱՔՆԵՐԻ ԺԱՄԱՑՈՒՅՑ\n");
    printf("========================================\n");
    for (int i = 0; i < total_cities; i++) {
        printf("%2d. %s\n", i + 1, cities[i]);
    }
    printf("----------------------------------------\n");

    int choice;
    printf("Ընտրեք քաղաքի համարը (1-%d): ", total_cities);
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > total_cities) {
        printf("Սխալ ընտրություն:\n");
        close(sock);
        return -1;
    }

    char *selected_city = (char *)cities[choice - 1];

    send(sock, selected_city, strlen(selected_city), 0);

    ssize_t bytes_read = recv(sock, response, BUFFER_SIZE - 1, 0);
    if (bytes_read > 0) {
        response[bytes_read] = '\0';
        printf("----------------------------------------\n");
        printf("Քաղաք: %s\n", selected_city);
        printf("Ընթացիկ ժամը = %s\n", response);
        printf("========================================\n");
    }
    close(sock);
    return 0;
}
