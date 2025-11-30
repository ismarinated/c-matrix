#include "main_test.h"

START_TEST(test_mult_square_matrix_posotive_number) {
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

  matrix_t mult_result = {0};
  int operation_status = s21_mult_number(&m1, (double)2, &mult_result);

  matrix_t result = {0};
  s21_create_matrix(3, 3, &result);

  result.matrix[0][0] = (double)2;
  result.matrix[0][1] = (double)2;
  result.matrix[0][2] = (double)2;
  result.matrix[1][0] = (double)2;
  result.matrix[1][1] = (double)2;
  result.matrix[1][2] = (double)2;
  result.matrix[2][0] = (double)2;
  result.matrix[2][1] = (double)2;
  result.matrix[2][2] = (double)2;

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_mult_square_matrix_negative_number) {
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

  matrix_t mult_result = {0};
  int operation_status = s21_mult_number(&m1, (double)-2, &mult_result);

  matrix_t result = {0};
  s21_create_matrix(3, 3, &result);

  result.matrix[0][0] = (double)-2;
  result.matrix[0][1] = (double)-2;
  result.matrix[0][2] = (double)-2;
  result.matrix[1][0] = (double)-2;
  result.matrix[1][1] = (double)-2;
  result.matrix[1][2] = (double)-2;
  result.matrix[2][0] = (double)-2;
  result.matrix[2][1] = (double)-2;
  result.matrix[2][2] = (double)-2;

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

// START_TEST(test_mult_square_matrix_nan_number) {
//   matrix_t m1 = {0};
//   s21_create_matrix(3, 3, &m1);

//   m1.matrix[0][0] = (double)1;
//   m1.matrix[0][1] = (double)2;
//   m1.matrix[0][2] = (double)3;
//   m1.matrix[1][0] = (double)4;
//   m1.matrix[1][1] = (double)5;
//   m1.matrix[1][2] = (double)6;
//   m1.matrix[2][0] = (double)7;
//   m1.matrix[2][1] = (double)8;
//   m1.matrix[2][2] = (double)9;

//   matrix_t mult_result = {0};
//   int operation_status = s21_mult_number(&m1, NAN, &mult_result);

//   s21_remove_matrix(&m1);
//   s21_remove_matrix(&mult_result);

//   ck_assert_int_eq(invalid_operation, operation_status);
// }
// END_TEST

START_TEST(test_mult_null_matrix_valid_number) {
  matrix_t sum_result = {0};
  int operation_status = s21_mult_number(NULL, (double)2, &sum_result);

  s21_remove_matrix(&sum_result);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

START_TEST(test_mult_valid_matrix_valid_number_null_res_ptr) {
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

  int operation_status = s21_mult_number(&m1, (double)2, NULL);

  s21_remove_matrix(&m1);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

START_TEST(test_mult_square_matrix_zero_number) {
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

  matrix_t mult_result = {0};
  int operation_status = s21_mult_number(&m1, (double)0, &mult_result);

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

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

Suite *suite_mult_number(void) {
  Suite *s = suite_create("suite_mult_number");
  TCase *tc = tcase_create("mult_number_tc");

  tcase_add_test(tc, test_mult_square_matrix_posotive_number);
  tcase_add_test(tc, test_mult_square_matrix_negative_number);
  //   tcase_add_test(tc, test_mult_square_matrix_nan_number);
  tcase_add_test(tc, test_mult_null_matrix_valid_number);
  tcase_add_test(tc, test_mult_valid_matrix_valid_number_null_res_ptr);
  tcase_add_test(tc, test_mult_square_matrix_zero_number);

  suite_add_tcase(s, tc);

  return s;
}