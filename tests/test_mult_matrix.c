#include "main_test.h"

START_TEST(test_mult_square_by_vector_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 2, &m1);

  m1.matrix[0][0] = (double)-2;
  m1.matrix[0][1] = (double)1;
  m1.matrix[1][0] = (double)5;
  m1.matrix[1][1] = (double)4;

  matrix_t m2 = {0};
  s21_create_matrix(2, 1, &m2);

  m2.matrix[0][0] = (double)3;
  m2.matrix[1][0] = (double)-1;

  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(&m1, &m2, &mult_result);

  matrix_t result = {0};
  s21_create_matrix(2, 1, &result);

  result.matrix[0][0] = (double)-7;
  result.matrix[1][0] = (double)11;

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_mult_vector_by_square_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 2, &m1);

  m1.matrix[0][0] = (double)-2;
  m1.matrix[0][1] = (double)1;
  m1.matrix[1][0] = (double)5;
  m1.matrix[1][1] = (double)4;

  matrix_t m2 = {0};
  s21_create_matrix(2, 1, &m2);

  m2.matrix[0][0] = (double)3;
  m2.matrix[1][0] = (double)-1;

  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(&m2, &m1, &mult_result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(invalid_operation, operation_status);
}
END_TEST

START_TEST(test_mult_two_by_two_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 2, &m1);

  m1.matrix[0][0] = (double)2;
  m1.matrix[0][1] = (double)-3;
  m1.matrix[1][0] = (double)4;
  m1.matrix[1][1] = (double)-6;

  matrix_t m2 = {0};
  s21_create_matrix(2, 2, &m2);

  m2.matrix[0][0] = (double)9;
  m2.matrix[0][1] = (double)-6;
  m2.matrix[1][0] = (double)6;
  m2.matrix[1][1] = (double)-4;

  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(&m1, &m2, &mult_result);

  matrix_t result = {0};
  s21_create_matrix(2, 2, &result);

  result.matrix[0][0] = (double)0;
  result.matrix[0][1] = (double)0;
  result.matrix[1][0] = (double)0;
  result.matrix[1][1] = (double)0;

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_mult_square_by_unit_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(2, 2, &m1);

  m1.matrix[0][0] = (double)2;
  m1.matrix[0][1] = (double)-3;
  m1.matrix[1][0] = (double)4;
  m1.matrix[1][1] = (double)-6;

  matrix_t m2 = {0};
  s21_create_matrix(2, 2, &m2);

  m2.matrix[0][0] = (double)1;
  m2.matrix[0][1] = (double)0;
  m2.matrix[1][0] = (double)0;
  m2.matrix[1][1] = (double)1;

  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(&m1, &m2, &mult_result);

  matrix_t result = {0};
  s21_create_matrix(2, 2, &result);

  result.matrix[0][0] = (double)2;
  result.matrix[0][1] = (double)-3;
  result.matrix[1][0] = (double)4;
  result.matrix[1][1] = (double)-6;

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_mult_three_by_three_matrixes) {
  matrix_t m1 = {0};
  s21_create_matrix(3, 3, &m1);

  m1.matrix[0][0] = (double)5;
  m1.matrix[0][1] = (double)8;
  m1.matrix[0][2] = (double)-4;
  m1.matrix[1][0] = (double)6;
  m1.matrix[1][1] = (double)9;
  m1.matrix[1][2] = (double)-5;
  m1.matrix[2][0] = (double)4;
  m1.matrix[2][1] = (double)7;
  m1.matrix[2][2] = (double)-3;

  matrix_t m2 = {0};
  s21_create_matrix(3, 3, &m2);

  m2.matrix[0][0] = (double)3;
  m2.matrix[0][1] = (double)2;
  m2.matrix[0][2] = (double)5;
  m2.matrix[1][0] = (double)4;
  m2.matrix[1][1] = (double)-1;
  m2.matrix[1][2] = (double)3;
  m2.matrix[2][0] = (double)9;
  m2.matrix[2][1] = (double)6;
  m2.matrix[2][2] = (double)5;

  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(&m1, &m2, &mult_result);

  matrix_t result = {0};
  s21_create_matrix(3, 3, &result);

  result.matrix[0][0] = (double)11;
  result.matrix[0][1] = (double)-22;
  result.matrix[0][2] = (double)29;
  result.matrix[1][0] = (double)9;
  result.matrix[1][1] = (double)-27;
  result.matrix[1][2] = (double)32;
  result.matrix[2][0] = (double)13;
  result.matrix[2][1] = (double)-17;
  result.matrix[2][2] = (double)26;

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_mult_valid_uneven_rectangular_matrixes) {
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
  m2.matrix[1][0] = (double)4;
  m2.matrix[1][1] = (double)5;
  m2.matrix[1][2] = (double)6;

  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(&m1, &m2, &mult_result);

  matrix_t result = {0};
  s21_create_matrix(3, 3, &result);

  result.matrix[0][0] = (double)9;
  result.matrix[0][1] = (double)12;
  result.matrix[0][2] = (double)15;
  result.matrix[1][0] = (double)19;
  result.matrix[1][1] = (double)26;
  result.matrix[1][2] = (double)33;
  result.matrix[2][0] = (double)29;
  result.matrix[2][1] = (double)40;
  result.matrix[2][2] = (double)51;

  int validation_status = s21_eq_matrix(&mult_result, &result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);
  s21_remove_matrix(&result);
  s21_remove_matrix(&mult_result);

  ck_assert_int_eq(OK, operation_status);
  ck_assert_int_eq(SUCCESS, validation_status);
}
END_TEST

START_TEST(test_mult_square_null_matrixes) {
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

  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(&m1, &m2, &mult_result);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

START_TEST(test_mult_valid_matrixes_null_res_ptr) {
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
  m2.matrix[1][0] = (double)4;
  m2.matrix[1][1] = (double)5;
  m2.matrix[1][2] = (double)6;

  int operation_status = s21_mult_matrix(&m1, &m2, NULL);

  s21_remove_matrix(&m1);
  s21_remove_matrix(&m2);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

START_TEST(test_mult_null_null_matrixes_valid_ptr) {
  matrix_t mult_result = {0};
  int operation_status = s21_mult_matrix(NULL, NULL, &mult_result);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

START_TEST(test_mult_null_null_matrixes_null_ptr) {
  int operation_status = s21_mult_matrix(NULL, NULL, NULL);

  ck_assert_int_eq(invalid_matrix, operation_status);
}
END_TEST

Suite *suite_mult_matrix(void) {
  Suite *s = suite_create("suite_mult_matrix");
  TCase *tc = tcase_create("mult_matrix_tc");

  tcase_add_test(tc, test_mult_square_by_vector_matrixes);
  tcase_add_test(tc, test_mult_vector_by_square_matrixes);
  tcase_add_test(tc, test_mult_two_by_two_matrixes);
  tcase_add_test(tc, test_mult_square_by_unit_matrixes);
  tcase_add_test(tc, test_mult_three_by_three_matrixes);
  tcase_add_test(tc, test_mult_valid_uneven_rectangular_matrixes);
  tcase_add_test(tc, test_mult_square_null_matrixes);
  tcase_add_test(tc, test_mult_valid_matrixes_null_res_ptr);
  tcase_add_test(tc, test_mult_null_null_matrixes_valid_ptr);
  tcase_add_test(tc, test_mult_null_null_matrixes_null_ptr);

  suite_add_tcase(s, tc);

  return s;
}