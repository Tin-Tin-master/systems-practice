#include <stdio.h>
#include <stdlib.h>

// myrealloc ֆունկցիան
void* myrealloc(void *ptr, size_t new_size, size_t old_size) {
    (void)old_size;
    void *new_ptr = realloc(ptr, new_size);
    return new_ptr;
}

// Կարդալու ֆունկցիան
int **readMatrix(int **rowSizes, int *rowCount) {
    int capacity = 4;
    int count = 0;
    int **matrix = malloc(capacity * sizeof(int*));
    int *sizes = malloc(capacity * sizeof(int));

    printf("Mutqagreq matrixy, hajord tox ancnelu hamar sexmeq ENTER\n");

    while (1) {
        int rowCapacity = 4;
        int rowSize = 0;
        int *row = malloc(rowCapacity * sizeof(int));
        int gotAny = 0;

        while (1) {
            int c = getchar();
            while (c == ' ' || c == '\t') c = getchar();

            if (c == '\n' || c == EOF) {
                break;   
            }

            ungetc(c, stdin);   
            int num;
            if (scanf("%d", &num) != 1) break;

            gotAny = 1;
            if (rowSize == rowCapacity) {
                int oldRowCapacity = rowCapacity;
                rowCapacity *= 2;
                row = myrealloc(row, rowCapacity * sizeof(int), oldRowCapacity * sizeof(int));
            }
            row[rowSize++] = num;
        }

        if (!gotAny) {
            free(row);
            break;
        }

        if (count == capacity) {
            int oldCapacity = capacity;
            capacity *= 2;
            matrix = myrealloc(matrix, capacity * sizeof(int*), oldCapacity * sizeof(int*));
            sizes = myrealloc(sizes, capacity * sizeof(int), oldCapacity * sizeof(int));
        }

        matrix[count] = row;
        sizes[count] = rowSize;
        ++count;
    }

    *rowSizes = sizes;
    *rowCount = count;
    return matrix;
}

// Տպելու ֆունկցիան 
void printMatrix(int **matrix, int *rowSizes, int rowCount) {
    if (matrix == NULL || rowSizes == NULL) {
        printf("Մատրիցը դատարկ է:\n");
        return;
    }

    printf("\n--- Արդյունքը (%d տող) ---\n", rowCount);
    for (int i = 0; i < rowCount; i++) {
        printf("Տող %d: ", i);
        for (int j = 0; j < rowSizes[i]; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Մաքրելու ֆունկցիան (3 արգումենտով)
void freeMatrix(int **matrix, int *rowSizes, int rowCount) {
    if (matrix != NULL) {
        for (int i = 0; i < rowCount; i++) {
            free(matrix[i]);
        }
        free(matrix);
    }
    if (rowSizes != NULL) {
        free(rowSizes);
    }
}
//11
int main() {
    int *row = NULL;
    int col = 0;
    int **matrix = readMatrix(&row, &col);

    if (matrix == NULL || row == NULL) {
        printf("Matricy datark e kam sxal e kardacvel:\n");
        return 1;
    }

    int *MMA = (int*)malloc((*row) * sizeof(int));
    int i = 0;

    while (i < *row) {
        int max = *(*(matrix + i) + 0);
        int j = 0;
        
        while (j < col) {
            int current = *(*(matrix + i) + j);
            if (current > max) {
                max = current;
            }
            ++j;
        }
        
        *(MMA + i) = max;
        ++i;
    }

    for (int k = 0; k < *row; ++k) {
        printf("%d ", *(MMA + k));
    }
    printf("\n");

    freeMatrix(matrix, row, col);
    free(MMA);
    
    return 0;
}
