#include "s21_matrix.h"

int s21_create_matrix(int rows, int columns, matrix_t *result) {
  int status = OK;

  if (result != NULL && rows > 0 && columns > 0) {
    result->columns = columns;
    result->rows = rows;
    result->matrix = (double **)calloc(rows, sizeof(double *));

    if (result->matrix == NULL) status = invalid_matrix;

    for (int i = 0; status == OK && i < rows; i++) {
      result->matrix[i] = (double *)calloc(columns, sizeof(double));

      for (int j = 0; status == OK && j < columns; j++) {
        result->matrix[i][j] = (double)0;
      }
    }
  } else
    status = invalid_matrix;

  return status;
}