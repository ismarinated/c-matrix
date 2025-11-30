#include "s21_matrix.h"

int s21_eq_matrix(matrix_t *A, matrix_t *B) {
  int status = SUCCESS;

  if (check_matrixes(A, B) != OK) status = FAILURE;
  if (validate_eq_matrixes(A, B) != OK) status = FAILURE;

  for (int i = 0; status == SUCCESS && i < A->rows; i++) {
    for (int j = 0; status == SUCCESS && j < A->columns; j++) {
      if (fabs(A->matrix[i][j] - B->matrix[i][j]) >= 1e-7) status = FAILURE;
    }
  }

  return status;
}