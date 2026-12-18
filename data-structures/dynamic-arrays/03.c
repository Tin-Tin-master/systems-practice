#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

//1
void* myrealloc(void* addr, int newsize, int oldsize){
    if(newsize == 0){
        free(addr);
        return NULL;
    }

    if(addr == NULL){
        return malloc(newsize);
    }

    void* newaddr = malloc(newsize);

    if(newaddr == NULL){
        return NULL;
    }

    char* new = (char*)newaddr;
    char* old = (char*)addr;
    int copysize = (oldsize < newsize) ? oldsize : newsize;

    for(int i = 0; i < copysize; ++i){
        *new = *old;
        ++new;
        ++old;
    }

    free(addr);
    return newaddr;
}

void *mycalloc(int byte_count, int element_count) {
    // The size arguments in this exercise are signed ints.
    if (byte_count <= 0 || element_count <= 0 ||
        element_count > INT_MAX / byte_count) {
        return NULL;
    }

    int total = byte_count * element_count;
    unsigned char *bytes = malloc((size_t)total);
    if (bytes == NULL) {
        return NULL;
    }
    for (int i = 0; i < total; ++i) {
        bytes[i] = 0;
    }
    return bytes;
}

// Zangvac kardalu hamar
int *readArray(int *outSize) {
    int capacity = 10;
    int size = 0;
    int *arr = malloc(capacity * sizeof(int));

    *outSize = 0;
    if (arr == NULL) {
        return NULL;
    }

    int num;
    while (scanf("%d", &num) == 1) {
        if (size == capacity) {
            if (capacity > INT_MAX / (2 * (int)sizeof(int))) {
                free(arr);
                return NULL;
            }
            int *larger = myrealloc(arr, 2 * capacity * sizeof(int),
                                    capacity * sizeof(int));
            if (larger == NULL) {
                free(arr);
                return NULL;
            }
            arr = larger;
            capacity *= 2;
        }
        arr[size++] = num;

        int ch;
        do {
            ch = getchar();
        } while (ch == ' ' || ch == '\t' || ch == '\r');
        if (ch == '\n' || ch == EOF) {
            break;
        }
        ungetc(ch, stdin);
    }

    *outSize = size;
    return arr;
}
//3
int parz(int num){
    int i = 2;
    if(num == 1 || num == 0 || num < 0){
        return 0;
        }

    while(i <= num / i){
        if((num % i) == 0){
            return 0;
            }
        ++i;
        }

    return num;
}

int main(){
    int size1, size2;

    printf("Mutqagreq 1-in zangvacy\n");
    int *arr = readArray(&size1);
    printf("Mutqagreq 2-rd zangvacy\n");
    int *arr1 = readArray(&size2);

    int *total = malloc(((size_t)size1 + size2) * sizeof *total);
    if (total == NULL) {
        free(arr);
        free(arr1);
        return 1;
    }

    size_t count = 0;
    for (int i = 0; i < size1 || i < size2; ++i) {
        if (i < size1 && parz(arr[i])) {
            total[count++] = arr[i];
        }
        if (i < size2 && parz(arr1[i])) {
            total[count++] = arr1[i];
        }
    }

    printf("Kstacvi\n");
    for (size_t i = 0; i < count; ++i) {
        printf("%d ", total[i]);
    }
    putchar('\n');
    free(arr);
    free(arr1);
    free(total);
    return 0;
}
