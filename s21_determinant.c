#include "s21_matrix.h"

int s21_determinant(matrix_t *A, double *result) {
  int status = is_valid_matrix(A);

  if (status == OK) status = result != NULL ? OK : invalid_matrix;
  if (status == OK) status = A->columns == A->rows ? OK : invalid_operation;

  if (status == OK) {
    *result = calc_det(A);
  }

  return status;
}