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
//14
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void printMatrixWithM(int **matrix, int *rowSizes, int rowCount, int M) {
    for (int i = 0; i < rowCount; i++) {
        for (int j = 0; j < rowSizes[i]; j++) {
            if (matrix[i][j] == M) {
                printf("M ");
            } else {
                printf("%d ", matrix[i][j]);
            }
        }
        printf("\n");
    }
}

int **randomMatrix(int **rowSizes, int *rowCount, int rows, int cols, int M) {
    int *sizes = malloc(rows * sizeof(int));
    int **matrix = malloc(rows * sizeof(int*));

    for (int i = 0; i < rows; ++i) {
        matrix[i] = malloc(cols * sizeof(int));
        for (int j = 0; j < cols; ++j) {
            matrix[i][j] = (rand() % 2 == 0) ? 0 : M;
        }
        sizes[i] = cols;
    }

    *rowSizes = sizes;
    *rowCount = rows;
    return matrix;
}

int **countNeighborsMatrix(int **matrix, int *rowSizes, int rowCount, int M) {
    int **result = malloc(rowCount * sizeof(int*));

    for (int i = 0; i < rowCount; ++i) {
        result[i] = malloc(rowSizes[i] * sizeof(int));

        for (int j = 0; j < rowSizes[i]; ++j) {
            if (matrix[i][j] == M) {
                result[i][j] = M;
                continue;
            }

            int count = 0;
            for (int di = -1; di <= 1; ++di) {
                for (int dj = -1; dj <= 1; ++dj) {
                    if (di == 0 && dj == 0) continue;

                    int ni = i + di;
                    int nj = j + dj;

                    if (ni >= 0 && ni < rowCount && nj >= 0 && nj < rowSizes[ni]) {
                        if (matrix[ni][nj] == M) {
                            ++count;
                        }
                    }
                }
            }
            result[i][j] = count;
        }
    }

    return result;
}

int main() {
    srand(time(NULL));

    int *rowSizes1 = NULL;
    int rowCount1 = 0;
    
    int *rowSizes2 = NULL;
    int rowCount2 = 0;

    // Տողերի և սյուների քանակը հիմա պատահական է (1-ից 10)
    int row = 1 + rand() % 10;
    int col = 1 + rand() % 10;
    int M = 9; 

    int **matrix = randomMatrix(&rowSizes1, &rowCount1, row, col, M);

    printf("Random Matrixy (%d x %d)\n", rowCount1, col);
    printMatrixWithM(matrix, rowSizes1, rowCount1, M);

    int **result = countNeighborsMatrix(matrix, rowSizes1, rowCount1, M);
    
    rowSizes2 = malloc(rowCount1 * sizeof(int));
    for(int i = 0; i < rowCount1; i++) {
        rowSizes2[i] = col;
    }
    rowCount2 = rowCount1;

    printf("Ardyunqi Matrixy\n");
    printMatrixWithM(result, rowSizes2, rowCount2, M);

    freeMatrix(matrix, rowSizes1, rowCount1);
    freeMatrix(result, rowSizes2, rowCount2);

    return 0;
}
