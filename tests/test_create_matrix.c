#include "main_test.h"

START_TEST(test_create_valid_matrix) {
  matrix_t m = {0};
  int rows = 3;
  int columns = 3;

  int operation_status = s21_create_matrix(rows, columns, &m);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(m.columns, columns);
  ck_assert_int_eq(m.rows, rows);
  ck_assert_ptr_nonnull(&m);

  s21_remove_matrix(&m);
}
END_TEST

START_TEST(test_create_zero_zero_matrix) {
  matrix_t m = {0};
  int rows = 0;
  int columns = 0;

  int operation_status = s21_create_matrix(rows, columns, &m);

  ck_assert_int_eq(invalid_matrix, operation_status);
  ck_assert_int_eq(m.columns, 0);
  ck_assert_int_eq(m.rows, 0);
  ck_assert_ptr_nonnull(&m);

  s21_remove_matrix(&m);
}
END_TEST

START_TEST(test_create_one_one_matrix) {
  matrix_t m = {0};
  int rows = 1;
  int columns = 1;

  int operation_status = s21_create_matrix(rows, columns, &m);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(m.columns, columns);
  ck_assert_int_eq(m.rows, rows);
  ck_assert_ptr_nonnull(&m);

  s21_remove_matrix(&m);
}
END_TEST

START_TEST(test_create_rectangular_matrix) {
  matrix_t m = {0};
  int rows = 2;
  int columns = 3;

  int operation_status = s21_create_matrix(rows, columns, &m);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(m.columns, columns);
  ck_assert_int_eq(m.rows, rows);
  ck_assert_ptr_nonnull(&m);

  s21_remove_matrix(&m);
}
END_TEST

START_TEST(test_create_invalid_pointer) {
  int operation_status = s21_create_matrix(0, 0, NULL);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

// impossible to create matrix_t as a null pointer
START_TEST(test_create_two_three_null_pointer) {
  matrix_t m = {0};
  m.matrix = NULL;
  int operation_status = s21_create_matrix(2, 3, NULL);

  ck_assert_int_eq(invalid_matrix, operation_status);
  ck_assert_int_eq(m.columns, 0);
  ck_assert_int_eq(m.rows, 0);
  ck_assert_ptr_nonnull(&m);
}
END_TEST

START_TEST(test_create_invalid_rows) {
  matrix_t m = {0};
  int rows = 0;
  int columns = 3;

  int operation_status = s21_create_matrix(rows, columns, &m);

  ck_assert_int_eq(invalid_matrix, operation_status);
  ck_assert_int_eq(m.columns, 0);
  ck_assert_int_eq(m.rows, 0);
  ck_assert_ptr_nonnull(&m);

  s21_remove_matrix(&m);
}
END_TEST

START_TEST(test_create_invalid_columns) {
  matrix_t m = {0};
  int rows = 3;
  int columns = 0;

  int operation_status = s21_create_matrix(rows, columns, &m);

  ck_assert_int_eq(invalid_matrix, operation_status);
  ck_assert_int_eq(m.columns, 0);
  ck_assert_int_eq(m.rows, 0);
  ck_assert_ptr_nonnull(&m);

  s21_remove_matrix(&m);
}
END_TEST

START_TEST(test_create_invalid_matrix) {
  matrix_t m = {0};
  int rows = 0;
  int columns = 0;

  int operation_status = s21_create_matrix(rows, columns, &m);

  ck_assert_int_eq(invalid_matrix, operation_status);
  ck_assert_int_eq(m.columns, 0);
  ck_assert_int_eq(m.rows, 0);
  ck_assert_ptr_nonnull(&m);

  s21_remove_matrix(&m);
}
END_TEST

Suite *suite_create_matrix(void) {
  Suite *s = suite_create("suite_create_matrix");
  TCase *tc = tcase_create("create_matrix_tc");

  tcase_add_test(tc, test_create_valid_matrix);
  tcase_add_test(tc, test_create_zero_zero_matrix);
  tcase_add_test(tc, test_create_one_one_matrix);
  tcase_add_test(tc, test_create_rectangular_matrix);
  tcase_add_test(tc, test_create_invalid_pointer);
  tcase_add_test(tc, test_create_two_three_null_pointer);
  tcase_add_test(tc, test_create_invalid_rows);
  tcase_add_test(tc, test_create_invalid_columns);
  tcase_add_test(tc, test_create_invalid_matrix);

  suite_add_tcase(s, tc);

  return s;
}