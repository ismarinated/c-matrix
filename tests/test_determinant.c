#include "main_test.h"

START_TEST(test_one_by_one_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(1, 1, &m1);
  m1.matrix[0][0] = 1;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)1);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_two_by_two_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 2, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[1][0] = (double)3;
  m1.matrix[1][1] = (double)4;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)-2);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_three_by_three_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[0][2] = (double)3;
  m1.matrix[1][0] = (double)4;
  m1.matrix[1][1] = (double)5;
  m1.matrix[1][2] = (double)6;
  m1.matrix[2][0] = (double)7;
  m1.matrix[2][1] = (double)8;
  m1.matrix[2][2] = (double)9;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)0);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_three_by_three_zoro_row_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)4;
  m1.matrix[0][2] = (double)2;
  m1.matrix[1][0] = (double)0;
  m1.matrix[1][1] = (double)0;
  m1.matrix[1][2] = (double)0;
  m1.matrix[2][0] = (double)3;
  m1.matrix[2][1] = (double)9;
  m1.matrix[2][2] = (double)5;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)0);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_three_by_three_same_rows_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)4;
  m1.matrix[0][2] = (double)2;
  m1.matrix[1][0] = (double)1;
  m1.matrix[1][1] = (double)4;
  m1.matrix[1][2] = (double)2;
  m1.matrix[2][0] = (double)3;
  m1.matrix[2][1] = (double)9;
  m1.matrix[2][2] = (double)5;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)0);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_three_by_three_proportional_rows_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)4;
  m1.matrix[0][2] = (double)2;
  m1.matrix[1][0] = (double)2;
  m1.matrix[1][1] = (double)8;
  m1.matrix[1][2] = (double)4;
  m1.matrix[2][0] = (double)3;
  m1.matrix[2][1] = (double)9;
  m1.matrix[2][2] = (double)5;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)0);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_three_by_three_sum_rows_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)4;
  m1.matrix[0][2] = (double)2;
  m1.matrix[1][0] = (double)7;
  m1.matrix[1][1] = (double)2;
  m1.matrix[1][2] = (double)3;
  m1.matrix[2][0] = (double)8;
  m1.matrix[2][1] = (double)6;
  m1.matrix[2][2] = (double)5;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)0);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_rectangular_matrix_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[0][2] = (double)3;
  m1.matrix[1][0] = (double)4;
  m1.matrix[1][1] = (double)5;
  m1.matrix[1][2] = (double)6;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_int_eq(operation_status, invalid_operation);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_invalid_matrix_determinant) {
  matrix_t m1 = {0};

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_int_eq(operation_status, invalid_matrix);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_null_double_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[0][2] = (double)3;
  m1.matrix[1][0] = (double)4;
  m1.matrix[1][1] = (double)5;
  m1.matrix[1][2] = (double)6;

  double *det = NULL;
  int operation_status = s21_determinant(&m1, det);

  ck_assert_int_eq(operation_status, invalid_matrix);

  s21_remove_matrix(&m1);
}
END_TEST

START_TEST(test_one_by_one_zero_determinant) {
  matrix_t m1 = {0};
  s21_create_matrix(1, 1, &m1);
  m1.matrix[0][0] = 0;

  double det = 0;
  int operation_status = s21_determinant(&m1, &det);

  ck_assert_double_eq(det, (double)0);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
}
END_TEST

Suite *suite_determinant(void) {
  Suite *s = suite_create("suite_determinant");
  TCase *tc = tcase_create("determinant_tc");

  tcase_add_test(tc, test_one_by_one_determinant);
  tcase_add_test(tc, test_two_by_two_determinant);
  tcase_add_test(tc, test_three_by_three_determinant);
  tcase_add_test(tc, test_three_by_three_zoro_row_determinant);
  tcase_add_test(tc, test_three_by_three_same_rows_determinant);
  tcase_add_test(tc, test_three_by_three_proportional_rows_determinant);
  tcase_add_test(tc, test_three_by_three_sum_rows_determinant);
  tcase_add_test(tc, test_rectangular_matrix_determinant);
  tcase_add_test(tc, test_invalid_matrix_determinant);
  tcase_add_test(tc, test_null_double_determinant);
  tcase_add_test(tc, test_one_by_one_zero_determinant);

  suite_add_tcase(s, tc);

  return s;
}