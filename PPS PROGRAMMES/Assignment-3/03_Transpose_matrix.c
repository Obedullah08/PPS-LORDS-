#include <stdlib.h>

int** transpose(int** matrix, int matrixSize,
                int* matrixColSize, int* returnSize,
                int** returnColumnSizes) {
    
    int i, j;
    int rows = matrixSize;
    int cols = matrixColSize[0];

    *returnSize = cols;

    int** result = malloc(cols * sizeof(int*));

    *returnColumnSizes = malloc(cols * sizeof(int));

    for (i = 0; i < cols; i++) {
        result[i] = malloc(rows * sizeof(int));
        (*returnColumnSizes)[i] = rows;

        for (j = 0; j < rows; j++) {
            result[i][j] = matrix[j][i];
        }
    }

    return result;
}
