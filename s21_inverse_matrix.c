#include "s21_matrix.h"

int s21_inverse_matrix(matrix_t *A, matrix_t *result) {
  int status = (is_valid_matrix(A) == invalid_matrix || result == NULL)
                   ? invalid_matrix
                   : OK;
  status = (status == OK && A->rows == A->columns) ? OK : status;

  if (status == OK) {
    if (A->rows == 1) {
      status = s21_create_matrix(A->columns, A->rows, result);

      if (status == OK && A->matrix[0][0] != 0)
        result->matrix[0][0] = (double)1 / A->matrix[0][0];
      else {
        status = invalid_operation;
        s21_remove_matrix(result);
      }
    } else {
      double det = (double)0;
      status = s21_determinant(A, &det);

      if (status == OK && det != 0) {
        matrix_t minor_matrix = {0};
        matrix_t transposed_matrix = {0};

        if (status == OK) status = s21_calc_complements(A, &minor_matrix);
        if (status == OK)
          status = s21_transpose(&minor_matrix, &transposed_matrix);
        if (status == OK)
          status = s21_mult_number(&transposed_matrix, (double)1 / det, result);

        s21_remove_matrix(&minor_matrix);
        s21_remove_matrix(&transposed_matrix);
      } else
        status = invalid_operation;
    }
  }

  return status;
}