#include "main_test.h"

START_TEST(test_sub_square_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)1;
  m1.matrix[0][2] = (double)1;
  m1.matrix[1][0] = (double)1;
  m1.matrix[1][1] = (double)1;
  m1.matrix[1][2] = (double)1;
  m1.matrix[2][0] = (double)1;
  m1.matrix[2][1] = (double)1;
  m1.matrix[2][2] = (double)1;

  matrix_t m2 = {0};
  s21_create_matrix(3, 3, &m2);

  m2.matrix[0][0] = (double)1;
  m2.matrix[0][1] = (double)1;
  m2.matrix[0][2] = (double)1;
  m2.matrix[1][0] = (double)1;
  m2.matrix[1][1] = (double)1;
  m2.matrix[1][2] = (double)1;
  m2.matrix[2][0] = (double)1;
  m2.matrix[2][1] = (double)1;
  m2.matrix[2][2] = (double)1;

  matrix_t sum_result = {0};
  int operation_status = s21_sub_matrix(&m1, &m2, &sum_result);

  matrix_t result = {0};
  s21_create_matrix(3, 3, &result);

  result.matrix[0][0] = (double)0;
  result.matrix[0][1] = (double)0;
  result.matrix[0][2] = (double)0;
  result.matrix[1][0] = (double)0;
  result.matrix[1][1] = (double)0;
  result.matrix[1][2] = (double)0;
  result.matrix[2][0] = (double)0;
  result.matrix[2][1] = (double)0;
  result.matrix[2][2] = (double)0;

  int validation_status = s21_eq_matrix(&sum_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&result);
  s21_remove_matrix(&sum_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_sub_even_rectangular_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 2, &m1);

  m1.matrix[0][0] = (double)2;
  m1.matrix[0][1] = (double)4;
  m1.matrix[1][0] = (double)6;
  m1.matrix[1][1] = (double)8;
  m1.matrix[2][0] = (double)10;
  m1.matrix[2][1] = (double)12;

  matrix_t m2 = {0};
  s21_create_matrix(3, 2, &m2);

  m2.matrix[0][0] = (double)1;
  m2.matrix[0][1] = (double)2;
  m2.matrix[1][0] = (double)3;
  m2.matrix[1][1] = (double)4;
  m2.matrix[2][0] = (double)5;
  m2.matrix[2][1] = (double)6;

  matrix_t sum_result = {0};
  int operation_status = s21_sub_matrix(&m1, &m2, &sum_result);

  matrix_t result = {0};
  s21_create_matrix(3, 2, &result);

  result.matrix[0][0] = (double)1;
  result.matrix[0][1] = (double)2;
  result.matrix[1][0] = (double)3;
  result.matrix[1][1] = (double)4;
  result.matrix[2][0] = (double)5;
  result.matrix[2][1] = (double)6;

  int validation_status = s21_eq_matrix(&sum_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&result);
  s21_remove_matrix(&sum_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_sub_uneven_rectangular_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 2, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[1][0] = (double)3;
  m1.matrix[1][1] = (double)4;
  m1.matrix[2][0] = (double)5;
  m1.matrix[2][1] = (double)6;

  matrix_t m2 = {0};
  s21_create_matrix(2, 3, &m2);

  m2.matrix[0][0] = (double)1;
  m2.matrix[0][1] = (double)2;
  m2.matrix[0][2] = (double)3;
  m2.matrix[1][1] = (double)4;
  m2.matrix[1][0] = (double)5;
  m2.matrix[1][2] = (double)6;

  matrix_t sum_result = {0};
  int operation_status = s21_sub_matrix(&m1, &m2, &sum_result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(invalid_operation, operation_status);
}
END_TEST

START_TEST(test_sub_square_rectangular_matrixes) {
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

  matrix_t m2 = {0};
  s21_create_matrix(2, 3, &m2);

  m2.matrix[0][0] = (double)1;
  m2.matrix[0][1] = (double)2;
  m2.matrix[0][2] = (double)3;
  m2.matrix[1][1] = (double)4;
  m2.matrix[1][0] = (double)5;
  m2.matrix[1][2] = (double)6;

  matrix_t sum_result = {0};
  int operation_status = s21_sub_matrix(&m1, &m2, &sum_result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(invalid_operation, operation_status);
}
END_TEST

START_TEST(test_sub_square_null_matrixes) {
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

  matrix_t m2 = {0};
  m2.matrix = NULL;
  s21_create_matrix(0, 0, &m2);

  matrix_t sum_result = {0};
  int operation_status = s21_sub_matrix(&m1, &m2, &sum_result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(invalid_operation, operation_status);
}
END_TEST

START_TEST(test_sub_even_matrixes_null_res_ptr) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 2, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[1][0] = (double)3;
  m1.matrix[1][1] = (double)4;
  m1.matrix[2][0] = (double)5;
  m1.matrix[2][1] = (double)6;

  matrix_t m2 = {0};
  s21_create_matrix(3, 2, &m2);

  m2.matrix[0][0] = (double)1;
  m2.matrix[0][1] = (double)2;
  m2.matrix[1][0] = (double)3;
  m2.matrix[1][1] = (double)4;
  m2.matrix[2][0] = (double)5;
  m2.matrix[2][1] = (double)6;

  int operation_status = s21_sub_matrix(&m1, &m2, NULL);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

Suite *suite_sub_matrix(void) {
  Suite *s = suite_create("suite_sub_matrix");
  TCase *tc = tcase_create("sub_matrix_tc");

  tcase_add_test(tc, test_sub_square_matrixes);
  tcase_add_test(tc, test_sub_even_rectangular_matrixes);
  tcase_add_test(tc, test_sub_uneven_rectangular_matrixes);
  tcase_add_test(tc, test_sub_square_rectangular_matrixes);
  tcase_add_test(tc, test_sub_square_null_matrixes);
  tcase_add_test(tc, test_sub_even_matrixes_null_res_ptr);

  suite_add_tcase(s, tc);

  return s;
}