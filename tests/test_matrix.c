#include "matrix.h"
#include <stdio.h>

int main(void){

    Matrix *matrix = mat_create(2,3);
    
    if (matrix == NULL) {return 1;}

    // Zeile 0
    mat_set(matrix, 0, 0, 1.0f);
    mat_set(matrix, 0, 1, 2.0f);
    mat_set(matrix, 0, 2, 3.0f);

    // Zeile 1
    mat_set(matrix, 1, 0, 4.0f);
    mat_set(matrix, 1, 1, 0.5f);
    mat_set(matrix, 1, 2, 6.0f);

    mat_print(matrix);

    printf("Number of rows: %zu\n", matrix->rows);
    printf("Number of columns: %zu\n", matrix->cols);

    mat_free(matrix);

    return 0;

}
