// тут мы запустим все наши тесты

#include "tests/s21_tests.h"

int main() {
  Suite *testcase[] = {
      suite_memcpy(),  // внутри лежат 7 тестов и благодаря циклу, который
                       // расположен ниже, тесты к разным функциям будут
                       // запскаться блоками
      suite_strncpy(), suite_sprintf(), suite_strcpy(), suite_memset(),
      suite_strerror(), suite_strlen(), suite_strtok(), suite_strncat(),
      suite_strpbrk(), suite_strstr(), suite_memchr(), suite_strrchr(),
      suite_strchr(), suite_strcmp(), suite_strcspn(), suite_memcmp(),
      suite_strncmp(), suite_to_upper(), suite_to_lower(), suite_insert(),
      suite_trim(), suite_sscanf(),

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
