#include "main_test.h"

int main(void) {
  Suite *testcase[] = {suite_create_matrix(),
                       suite_remove_matrix(),
                       suite_eq_matrix(),
                       suite_sum_matrix(),
                       suite_sub_matrix(),
                       suite_mult_number(),
                       suite_mult_matrix(),
                       suite_transpose(),
                       suite_calc_complements(),
                       suite_determinant(),
                       suite_inverse_matrix(),

                       NULL};

  static int counter_testcase = 1;

  for (Suite **current_testcase = testcase; *current_testcase != NULL;
       current_testcase++) {
    if (counter_testcase > 1) {
      putchar('\n');
    }

    printf("%s%d%s", "CURRENT TEST: ", counter_testcase, "\n");
    counter_testcase++;

    SRunner *sr = srunner_create(*current_testcase);
    srunner_set_fork_status(sr, CK_NOFORK);
    srunner_run_all(sr, CK_VERBOSE);
    srunner_free(sr);
  }
}