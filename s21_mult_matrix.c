#include "s21_matrix.h"

int s21_mult_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int status = OK;

  if (check_matrixes(A, B) != OK || result == NULL)
    status = invalid_matrix;
  else if (A->columns != B->rows)
    status = invalid_operation;

  if (status == OK) {
    status = s21_create_matrix(A->rows, B->columns, result);

    for (int i = 0; status == OK && i < A->rows; i++) {
      for (int j = 0; status == OK && j < B->columns; j++) {
        double temp = 0;
        for (int k = 0; k < A->columns; k++) {
          temp += A->matrix[i][k] * B->matrix[k][j];
        }
        result->matrix[i][j] = temp;
      }
    }
  }

  return status;
}