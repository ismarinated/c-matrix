#include "main_test.h"

START_TEST(test_remove_matrix) {
  matrix_t m = {0};
  int rows = 3;
  int columns = 3;

  s21_create_matrix(rows, columns, &m);
  s21_remove_matrix(&m);

  ck_assert_ptr_null(m.matrix);
}
END_TEST

START_TEST(test_remove_invalid_matrix) {
  matrix_t m = {.matrix = NULL, .columns = 2, .rows = 2};
  s21_remove_matrix(&m);

  ck_assert_ptr_null(m.matrix);
}
END_TEST

Suite *suite_remove_matrix(void) {
  Suite *s = suite_create("suite_remove_matrix");
  TCase *tc = tcase_create("remove_matrix_tc");

  tcase_add_test(tc, test_remove_matrix);
  tcase_add_test(tc, test_remove_invalid_matrix);

  suite_add_tcase(s, tc);

  return s;
}