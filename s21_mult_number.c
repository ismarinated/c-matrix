#include "s21_matrix.h"

int s21_mult_number(matrix_t *A, double number, matrix_t *result) {
  int status = OK;

  if (is_valid_matrix(A) != OK || result == NULL) status = invalid_matrix;

  if (status == OK) {
    status = s21_create_matrix(A->rows, A->columns, result);

    for (int i = 0; status == OK && i < A->rows; i++) {
      for (int j = 0; status == OK && j < A->columns; j++) {
        result->matrix[i][j] = number * A->matrix[i][j];
      }
    }
  }

  return status;
}