#include "main_test.h"

START_TEST(test_equal_square_matrixes) {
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

  int operation_status = s21_eq_matrix(&m1, &m2);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(SUCCESS, operation_status);
}
END_TEST

START_TEST(test_unequal_square_matrixes) {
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
  s21_create_matrix(3, 3, &m2);

  m2.matrix[0][0] = (double)1;
  m2.matrix[0][1] = (double)1;
  m2.matrix[0][2] = (double)3;
  m2.matrix[1][0] = (double)4;
  m2.matrix[1][1] = (double)5;
  m2.matrix[1][2] = (double)6;
  m2.matrix[2][0] = (double)7;
  m2.matrix[2][1] = (double)8;
  m2.matrix[2][2] = (double)9;

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(FAILURE, operation_status);
}
END_TEST

START_TEST(test_zero_zero_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(0, 0, &m1);

  matrix_t m2 = {0};
  s21_create_matrix(0, 0, &m2);

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(FAILURE, operation_status);
}
END_TEST

START_TEST(test_even_one_one_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(1, 1, &m1);

  matrix_t m2 = {0};
  s21_create_matrix(1, 1, &m2);

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(SUCCESS, operation_status);
}
END_TEST

START_TEST(test_uneven_one_one_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(1, 1, &m1);
  m1.matrix[0][0] = 3;

  matrix_t m2 = {0};
  s21_create_matrix(1, 1, &m2);
  m2.matrix[0][0] = 2;

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(FAILURE, operation_status);
}
END_TEST

START_TEST(test_uneven_rectangular_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 3, &m1);

  matrix_t m2 = {0};
  s21_create_matrix(3, 2, &m2);

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(FAILURE, operation_status);
}
END_TEST

START_TEST(test_even_rectangular_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 3, &m1);

  matrix_t m2 = {0};
  s21_create_matrix(2, 3, &m2);

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(SUCCESS, operation_status);
}
END_TEST

START_TEST(test_zero_zero_null_matrixes) {
  matrix_t m1 = {0};
  m1.matrix = NULL;
  s21_create_matrix(0, 0, &m1);

  matrix_t m2 = {0};
  m2.matrix = NULL;
  s21_create_matrix(0, 0, &m2);

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(FAILURE, operation_status);
}
END_TEST

START_TEST(test_normal_null_matrixes) {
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

  int operation_status = s21_eq_matrix(&m1, &m2);
  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(FAILURE, operation_status);
}
END_TEST

START_TEST(test_even_to_seven_digits) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)0.00000012;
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

  m2.matrix[0][0] = (double)0.00000013;
  m2.matrix[0][1] = (double)1;
  m2.matrix[0][2] = (double)1;
  m2.matrix[1][0] = (double)1;
  m2.matrix[1][1] = (double)1;
  m2.matrix[1][2] = (double)1;
  m2.matrix[2][0] = (double)1;
  m2.matrix[2][1] = (double)1;
  m2.matrix[2][2] = (double)1;

  int operation_status = s21_eq_matrix(&m1, &m2);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(SUCCESS, operation_status);
}
END_TEST

START_TEST(test_uneven_to_seven_digits) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)0.00000031;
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

  m2.matrix[0][0] = (double)0.00000001;
  m2.matrix[0][1] = (double)1;
  m2.matrix[0][2] = (double)1;
  m2.matrix[1][0] = (double)1;
  m2.matrix[1][1] = (double)1;
  m2.matrix[1][2] = (double)1;
  m2.matrix[2][0] = (double)1;
  m2.matrix[2][1] = (double)1;
  m2.matrix[2][2] = (double)1;

  int operation_status = s21_eq_matrix(&m1, &m2);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(FAILURE, operation_status);
}
END_TEST

Suite *suite_eq_matrix(void) {
  Suite *s = suite_create("suite_eq_matrix");
  TCase *tc = tcase_create("eq_matrix_tc");

  tcase_add_test(tc, test_equal_square_matrixes);
  tcase_add_test(tc, test_unequal_square_matrixes);
  tcase_add_test(tc, test_zero_zero_matrixes);
  tcase_add_test(tc, test_even_one_one_matrixes);
  tcase_add_test(tc, test_uneven_one_one_matrixes);
  tcase_add_test(tc, test_uneven_rectangular_matrixes);
  tcase_add_test(tc, test_even_rectangular_matrixes);
  tcase_add_test(tc, test_zero_zero_null_matrixes);
  tcase_add_test(tc, test_normal_null_matrixes);
  tcase_add_test(tc, test_even_to_seven_digits);
  tcase_add_test(tc, test_uneven_to_seven_digits);

  suite_add_tcase(s, tc);

  return s;
}