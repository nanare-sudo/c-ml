#include "matrix.h"
#include <stdio.h>

int main(void){

    Matrix *matrix = mat_create(2,3);
    
    if (matrix == NULL) {return 1;}

    printf("Number of rows: %zu\n", matrix->rows);
    printf("Number of columns: %zu\n", matrix->cols);
    printf("values: %f\n", matrix->data[0]);

    mat_free(matrix);

    return 0;

}
