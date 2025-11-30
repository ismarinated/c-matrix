#include "s21_matrix.h"

int s21_calc_complements(matrix_t *A, matrix_t *result) {
  int status = OK;
  if (is_valid_matrix(A) != OK || result == NULL) status = invalid_matrix;

  if (status == OK && A->columns != A->rows) status = invalid_operation;

  if (status == OK && A->rows < 2) status = invalid_operation;

  if (status == OK) {
    status = s21_create_matrix(A->rows, A->columns, result);

    for (int i = 0; status == OK && i < result->rows; i++) {
      matrix_t temp = {0};

      for (int j = 0; status == OK && j < result->columns; j++) {
        temp = make_minor(A, i, j);
        result->matrix[i][j] = pow(-1, i + j) * calc_det(&temp);
        s21_remove_matrix(&temp);
      }
    }
  }

  return status;
}