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
//5
int main(){
    int size;
    printf("Mutqagreq zangvacy\n");
    int* arr = readArray(&size);
    int* ptr = arr;
    int count = 0;
    int i = 0;

    while(i < size){
        if((*arr % 2) == 0 || *arr == 0){
            int j = 0;
            while(j < size - i - 1){
                arr[j] = arr[j + 1];
                ++j;
            }
            --size;
            ++count;
        }
        else{
            ++i;
            ++arr;
        }
    }

    int* newptr = (int*)myrealloc(ptr, size * sizeof(int), (size + count) * sizeof(int));

    printf("Kstacvi\n");
    i = 0;
    while(i < size){
        printf("%d ", *(newptr + i));
        ++i;
    }

    free(newptr);
    return 0;
}
