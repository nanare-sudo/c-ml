#include "matrix.h"
#include <stdlib.h>
#include <stdio.h>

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

void mat_set(Matrix *m, size_t row, size_t col, float value){

    if (m == NULL || row >= m->rows || col >= m->cols){return;}
    
    size_t index = row * m->cols + col;
    m->data[index] = value; 

}

float mat_get(const Matrix *m, size_t row, size_t col){

    if (m == NULL || row >= m->rows || col >= m->cols){return 0.0f;}
    
    size_t index = row * m->cols + col;
    return m->data[index];
}

void mat_print(const Matrix *m){

    if (m == NULL){return;}

    for (size_t r = 0; r < m->rows; r++)
    {
        for (size_t c = 0; c < m->cols; c++)
        {
            printf("%.2f ", mat_get(m,r,c));
        }
        printf("\n");
    }
}



