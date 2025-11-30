#include "main_test.h"

START_TEST(test_one_by_one_inverse_matrix) {
  matrix_t m1 = {0};

  s21_create_matrix(1, 1, &m1);
  m1.matrix[0][0] = 2;

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  ck_assert_double_eq(result.matrix[0][0], 0.5);
  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_one_by_one_zero_inverse_matrix) {
  matrix_t m1 = {0};

  s21_create_matrix(1, 1, &m1);
  m1.matrix[0][0] = 0;

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_operation);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_three_by_three_inverse_matrix) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)2;
  m1.matrix[0][1] = (double)5;
  m1.matrix[0][2] = (double)7;
  m1.matrix[1][0] = (double)6;
  m1.matrix[1][1] = (double)3;
  m1.matrix[1][2] = (double)4;
  m1.matrix[2][0] = (double)5;
  m1.matrix[2][1] = (double)-2;
  m1.matrix[2][2] = (double)-3;

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  ck_assert_double_eq(result.matrix[0][0], (double)1);
  ck_assert_double_eq(result.matrix[0][1], (double)-1);
  ck_assert_double_eq(result.matrix[0][2], (double)1);
  ck_assert_double_eq(result.matrix[1][0], (double)-38);
  ck_assert_double_eq(result.matrix[1][1], (double)41);
  ck_assert_double_eq(result.matrix[1][2], (double)-34);
  ck_assert_double_eq(result.matrix[2][0], (double)27);
  ck_assert_double_eq(result.matrix[2][1], (double)-29);
  ck_assert_double_eq(result.matrix[2][2], (double)24);

  ck_assert_int_eq(operation_status, OK);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_zero_determinant_inverse_matrix) {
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

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_operation);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_three_by_three_unit_mult_inverse_matrix) {
  matrix_t m1 = {0};
  matrix_t E = {0};

  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)2;
  m1.matrix[0][1] = (double)5;
  m1.matrix[0][2] = (double)7;
  m1.matrix[1][0] = (double)6;
  m1.matrix[1][1] = (double)3;
  m1.matrix[1][2] = (double)4;
  m1.matrix[2][0] = (double)5;
  m1.matrix[2][1] = (double)-2;
  m1.matrix[2][2] = (double)-3;

  s21_create_matrix(3, 3, &E);

  E.matrix[0][0] = (double)1;
  E.matrix[1][1] = (double)1;
  E.matrix[2][2] = (double)1;

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  matrix_t check = {0};
  s21_mult_matrix(&m1, &result, &check);

  int validation_status = s21_eq_matrix(&check, &E);

  ck_assert_int_eq(operation_status, OK);
  ck_assert_int_eq(validation_status, SUCCESS);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&E);
  s21_remove_matrix(&check);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_four_by_four_unit_mult_inverse_matrix) {
  matrix_t m1 = {0};
  matrix_t E = {0};

  s21_create_matrix(4, 4, &m1);

  m1.matrix[0][0] = (double)0;
  m1.matrix[0][1] = (double)2;
  m1.matrix[0][2] = (double)3;
  m1.matrix[0][3] = (double)4;
  m1.matrix[1][0] = (double)5;
  m1.matrix[1][1] = (double)0;
  m1.matrix[1][2] = (double)7;
  m1.matrix[1][3] = (double)8;
  m1.matrix[2][0] = (double)9;
  m1.matrix[2][1] = (double)10;
  m1.matrix[2][2] = (double)0;
  m1.matrix[2][3] = (double)12;
  m1.matrix[3][0] = (double)13;
  m1.matrix[3][1] = (double)14;
  m1.matrix[3][2] = (double)15;
  m1.matrix[3][3] = (double)0;

  s21_create_matrix(4, 4, &E);

  E.matrix[0][0] = (double)1;
  E.matrix[1][1] = (double)1;
  E.matrix[2][2] = (double)1;
  E.matrix[3][3] = (double)1;

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  matrix_t check = {0};
  s21_mult_matrix(&m1, &result, &check);
  int validation_status = s21_eq_matrix(&check, &E);

  ck_assert_int_eq(operation_status, OK);
  ck_assert_int_eq(validation_status, SUCCESS);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&E);
  s21_remove_matrix(&check);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_invalid_inverse_matrix) {
  matrix_t m1 = {0};

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_matrix);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_zero_vector_inverse_matrix) {
  matrix_t m1 = {0};
  s21_create_matrix(1, 2, &m1);

  m1.matrix[0][0] = 0;
  m1.matrix[0][1] = 0;

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_operation);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

START_TEST(test_single_one_inverse_matrix) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  for (int i = 0; i < m1.rows; i++) {
    for (int j = 0; j < m1.columns; j++) {
      m1.matrix[i][j] = 0;
    }
  }
  m1.matrix[0][0] = 1;

  matrix_t result = {0};
  int operation_status = s21_inverse_matrix(&m1, &result);

  ck_assert_int_eq(operation_status, invalid_operation);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
}
END_TEST

Suite *suite_inverse_matrix(void) {
  Suite *s = suite_create("suite_inverse_matrix");
  TCase *tc = tcase_create("inverse_matrix_tc");

  tcase_add_test(tc, test_one_by_one_inverse_matrix);
  tcase_add_test(tc, test_one_by_one_zero_inverse_matrix);
  tcase_add_test(tc, test_three_by_three_inverse_matrix);
  tcase_add_test(tc, test_zero_determinant_inverse_matrix);
  tcase_add_test(tc, test_three_by_three_unit_mult_inverse_matrix);
  tcase_add_test(tc, test_four_by_four_unit_mult_inverse_matrix);
  tcase_add_test(tc, test_invalid_inverse_matrix);
  tcase_add_test(tc, test_zero_vector_inverse_matrix);
  tcase_add_test(tc, test_single_one_inverse_matrix);

  suite_add_tcase(s, tc);

  return s;
}