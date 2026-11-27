#include <stdlib.h>

int** matrixReshape(int** mat, int matSize,
                    int* matColSize, int r, int c,
                    int* returnSize,
                    int** returnColumnSizes) {

    int rows = matSize;
    int cols = matColSize[0];
    int i, j, k = 0;

    if (rows * cols != r * c) {
        r = rows;
        c = cols;
    }

    *returnSize = r;

    int** result = malloc(r * sizeof(int*));

    *returnColumnSizes = malloc(r * sizeof(int));

    for (i = 0; i < r; i++) {
        result[i] = malloc(c * sizeof(int));
        (*returnColumnSizes)[i] = c;

        for (j = 0; j < c; j++) {
            result[i][j] = mat[k / cols][k % cols];
            k++;
        }
    }

    return result;
}
