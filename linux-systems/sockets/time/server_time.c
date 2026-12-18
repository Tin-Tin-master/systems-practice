#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 8080
#define BUFFER_SIZE 1024

typedef struct {
    char city[50];
    int hour_offset;
    int min_offset;
} TimeZone;

TimeZone tz_database[] = {
    {"Yerevan", 4, 0},
    {"London", 1, 0},
    {"NewYork", -4, 0},
    {"Tokyo", 9, 0},
    {"Paris", 1, 0},
    {"Berlin", 1, 0},
    {"Moscow", 3, 0},
    {"Dubai", 4, 0},
    {"Beijing", 8, 0},
    {"Sydney", 10, 0},
    {"LosAngeles", -7, 0},
    {"Chicago", -5, 0},
    {"Toronto", -4, 0},
    {"Cairo", 2, 0},
    {"Seoul", 9, 0},
    {"Singapore", 8, 0},
    {"Bangkok", 7, 0},
    {"Athens", 2, 0},
    {"Rome", 1, 0},
    {"Madrid", 1, 0},
    {"NewDelhi", 5, 30},
    {"Tehran", 3, 30},
    {"BuenosAires", -3, 0},
    {"SaoPaulo", -3, 0},
    {"MexicoCity", -6, 0},
    {"Auckland", 12, 0},
    {"Honolulu", -10, 0},
    {"UTC", 0, 0}
};
int db_size = sizeof(tz_database) / sizeof(tz_database[0]);

void get_city_time(const char *city_name, char *output, size_t size){
    int found = -1;
    for(int i = 0; i < db_size; ++i){
        if(strcasecmp(tz_database[i].city, city_name) == 0){
            found = i;
            break;
        }
    }

    if(found == -1){
        snprintf(output, size, "Unknown City");
        return;
    }

    time_t rawtime;
    time(&rawtime);
    struct tm *utc_time = gmtime(&rawtime);

    utc_time->tm_hour += tz_database[found].hour_offset;
    utc_time->tm_min += tz_database[found].min_offset;

    mktime(utc_time);

    strftime(output, size, "%H:%M:%S", utc_time);
}

int main(){
    int server_fd, client_fd;
    struct sockaddr_in address;
    int opt = 1;
    socklen_t addrlen = sizeof(address);
    char buffer[BUFFER_SIZE] = {0};
    char response[BUFFER_SIZE] = {0};
    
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

    printf("Time Servery ashxatum e %d porti vra ...\n", PORT);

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
            buffer[strcspn(buffer, "\r\n")] = 0;

            printf("Stacvec harcum %s qaxaqi hamar\n", buffer);

            get_city_time(buffer, response, sizeof(response));
            send(client_fd, response, strlen(response), 0);
        }
        close(client_fd);
    }
    return 0;
}
