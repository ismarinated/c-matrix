#include "main_test.h"

START_TEST(test_valid_rectangle_transpose) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 3, &m1);

  for (int i = 0; i < m1.rows; i++) {
    for (int j = 0; j < m1.columns; j++) {
      m1.matrix[i][j] = j;
    }
  }

  matrix_t result = {0};
  int operation_status = s21_transpose(&m1, &result);

  for (int i = 0; i < result.rows; i++) {
    for (int j = 0; j < result.columns; j++) {
      ck_assert_double_eq(result.matrix[i][j], i);
    }
  }
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_valid_transpose) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 2, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[1][0] = (double)3;
  m1.matrix[1][1] = (double)4;

  matrix_t result = {0};
  int operation_status = s21_transpose(&m1, &result);

  ck_assert_double_eq(result.matrix[0][0], (double)1);
  ck_assert_double_eq(result.matrix[0][1], (double)3);
  ck_assert_double_eq(result.matrix[1][0], (double)2);
  ck_assert_double_eq(result.matrix[1][1], (double)4);

  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_invalid_transpose) {
  matrix_t m1 = {0};
  matrix_t result = {0};

  int operation_status = s21_transpose(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_matrix);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

Suite *suite_transpose(void) {
  Suite *s = suite_create("suite_transpose");
  TCase *tc = tcase_create("transpose_tc");

  tcase_add_test(tc, test_valid_rectangle_transpose);
  tcase_add_test(tc, test_valid_transpose);
  tcase_add_test(tc, test_invalid_transpose);

  suite_add_tcase(s, tc);

  return s;
}