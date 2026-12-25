#include "matrix.h"
#include <stdlib.h>

Matrix *mat_create(size_t rows, size_t cols){

    Matrix *matrix = malloc(sizeof(Matrix));
    
    if (matrix == NULL) return NULL;

    matrix->rows = rows;
    matrix->cols = cols;
    matrix->data = calloc(rows*cols, sizeof(float));

    if (matrix->data == NULL) {free(matrix); return NULL;}

    return matrix;
}

void mat_free(Matrix *m){

    if (m == NULL) {return;}
    free(m->data);
    free(m);

}
