#include "main_test.h"

START_TEST(test_two_by_two_calc_complements) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 2, &m1);

  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)2;
  m1.matrix[1][0] = (double)3;
  m1.matrix[1][1] = (double)4;

  matrix_t result = {0};
  int operation_status = s21_calc_complements(&m1, &result);

  ck_assert_double_eq(result.matrix[0][0], (double)4);
  ck_assert_double_eq(result.matrix[0][1], (double)-3);
  ck_assert_double_eq(result.matrix[1][0], (double)-2);
  ck_assert_double_eq(result.matrix[1][1], (double)1);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_three_by_three_calc_complements) {
  matrix_t m1 = {0};
  matrix_t result = {0};

  s21_create_matrix(3, 3, &m1);
  m1.matrix[0][0] = (double)1;
  m1.matrix[0][1] = (double)4;
  m1.matrix[0][2] = (double)7;
  m1.matrix[1][0] = (double)2;
  m1.matrix[1][1] = (double)5;
  m1.matrix[1][2] = (double)8;
  m1.matrix[2][0] = (double)3;
  m1.matrix[2][1] = (double)6;
  m1.matrix[2][2] = (double)9;

  int operation_status = s21_calc_complements(&m1, &result);

  ck_assert_double_eq(result.matrix[0][0], (double)-3);
  ck_assert_double_eq(result.matrix[0][1], (double)6);
  ck_assert_double_eq(result.matrix[0][2], (double)-3);
  ck_assert_double_eq(result.matrix[1][0], (double)6);
  ck_assert_double_eq(result.matrix[1][1], (double)-12);
  ck_assert_double_eq(result.matrix[1][2], (double)6);
  ck_assert_double_eq(result.matrix[2][0], (double)-3);
  ck_assert_double_eq(result.matrix[2][1], (double)6);
  ck_assert_double_eq(result.matrix[2][2], (double)-3);

  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_one_by_one_calc_complements) {
  matrix_t m1 = {0};
  matrix_t result = {0};

  s21_create_matrix(1, 1, &m1);
  m1.matrix[0][0] = (double)1;

  int operation_status = s21_calc_complements(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_operation);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_invalid_matrix_calc_complements) {
  matrix_t m1 = {0};
  matrix_t result = {0};

  s21_create_matrix(7, 3, &m1);
  for (int i = 0; i < m1.rows; i++) {
    for (int j = 0; j < m1.columns; j++) {
      m1.matrix[i][j] = i + j;
    }
  }

  int operation_status = s21_calc_complements(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_operation);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_null_matrix_calc_complements) {
  matrix_t m1 = {0};
  matrix_t result = {0};

  int operation_status = s21_calc_complements(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_matrix);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

Suite *suite_calc_complements(void) {
  Suite *s = suite_create("suite_calc_complements");
  TCase *tc = tcase_create("calc_complements_tc");

  tcase_add_test(tc, test_two_by_two_calc_complements);
  tcase_add_test(tc, test_three_by_three_calc_complements);
  tcase_add_test(tc, test_one_by_one_calc_complements);
  tcase_add_test(tc, test_invalid_matrix_calc_complements);
  tcase_add_test(tc, test_null_matrix_calc_complements);

  suite_add_tcase(s, tc);

  return s;
}