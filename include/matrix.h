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
void mat_set(Matrix *m, size_t row, size_t col, float value);
float mat_get(const Matrix *m, size_t row, size_t col);
void mat_print(const Matrix *m);


#endif
