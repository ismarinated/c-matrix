#include "s21_matrix.h"

int s21_transpose(matrix_t *A, matrix_t *result) {
  int status = OK;

  if (is_valid_matrix(A) != OK || result == NULL) status = invalid_matrix;

  if (status == OK) {
    status = s21_create_matrix(A->columns, A->rows, result);

    for (int i = 0; status == OK && i < A->rows; i++) {
      for (int j = 0; status == OK && j < A->columns; j++) {
        result->matrix[j][i] = A->matrix[i][j];
      }
    }
  }

  return status;
}