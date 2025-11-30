#include "s21_matrix.h"

// void print_matrix(matrix_t *A) {
//   for (int i = 0; i < A->rows; i++) {
//     for (int j = 0; j < A->columns; j++) {
//       if (j < A->columns - 1) printf("%lf ", A->matrix[i][j]);
//       if (j == A->columns - 1) printf("%lf\n", A->matrix[i][j]);
//     }
//   }
// }

int is_valid_matrix(matrix_t *A) {
  int status = OK;
  if (A == NULL) status = invalid_matrix;

  if (status == OK && (A->rows < 1 || A->columns < 1)) status = invalid_matrix;

  if (status == OK && (A->matrix == NULL)) status = invalid_matrix;

  return status;
}

int check_matrixes(matrix_t *A, matrix_t *B) {
  return (is_valid_matrix(A) == OK && is_valid_matrix(B) == OK)
             ? OK
             : invalid_matrix;
}

int validate_eq_matrixes(matrix_t *A, matrix_t *B) {
  int status = OK;

  if (check_matrixes(A, B) != OK) status = invalid_matrix;
  if (A->rows != B->rows || A->columns != B->columns)
    status = invalid_operation;

  return status;
}

matrix_t make_minor(matrix_t *A, int row, int column) {
  matrix_t minor_matrix = {0};
  s21_create_matrix(A->rows - 1, A->rows - 1, &minor_matrix);

  int x = 0;
  int y = 0;

  for (int i = 0; i < A->rows; i++) {
    for (int j = 0; j < A->columns; j++) {
      if (i != row && j != column) {
        minor_matrix.matrix[x][y] = A->matrix[i][j];

        if (y < minor_matrix.columns - 1)
          y++;
        else if (y == minor_matrix.columns - 1) {
          y = 0;
          x++;
        }
      }
    }
  }

  return minor_matrix;
}

double calc_det(matrix_t *A) {
  double det = 0;

  if (A->columns == 1 && A->rows == 1)
    det = A->matrix[0][0];
  else if (A->columns == 2 && A->rows == 2)
    det = A->matrix[0][0] * A->matrix[1][1] - A->matrix[0][1] * A->matrix[1][0];
  else {
    int i = 0;

    matrix_t temp = {0};

    while (i < A->columns) {
      temp = make_minor(A, 0, i);
      det += pow(-1, i) * A->matrix[0][i] * calc_det(&temp);
      i++;
      s21_remove_matrix(&temp);
    }
  }

  return det;
}