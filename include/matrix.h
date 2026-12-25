#ifndef MATRIX_H
#define MATRIX_H

#include <stddef.h>

typedef struct {
    size_t rows;
    size_t cols;
    float *data;
} Matrix;

Matrix *mat_create(size_t rows, size_t cols);
void mat_free(Matrix *m);

#endif
