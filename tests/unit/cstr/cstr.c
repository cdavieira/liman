/**
 * @author carlos
 */
#include <assert.h>
#include <stdlib.h>
#include <unistd.h>

#include "utils/cstr.h"

int
main(int argc, char *argv[])
{
  const char *testcases[] = {
      "ziaema",
  };

  assert(cstr_find_at_last_char(testcases[0], 'z') == testcases[0]);
  assert(cstr_find_at_last_char(testcases[0], 'a') == (testcases[0] + 5));
  assert(cstr_find_at_last_char(testcases[0], 'b') == NULL);
  // assert(cstr_find_at_last_char(NULL, 'b') == NULL);

  assert(cstr_find_after_last_char(testcases[0], 'z') == (testcases[0] + 1));
  assert(cstr_find_after_last_char(testcases[0], 'a') == (testcases[0] + 6));
  assert(cstr_find_after_last_char(testcases[0], 'b') == NULL);
  // assert(cstr_find_after_last_char(NULL, 'b') == NULL);

  assert(cstr_find_at_first_char(testcases[0], 'z') == testcases[0]);
  assert(cstr_find_at_first_char(testcases[0], 'a') == (testcases[0] + 2));
  assert(cstr_find_at_first_char(testcases[0], 'b') == NULL);
  // assert(cstr_find_at_first_char(NULL, 'b') == NULL);

  assert(cstr_find_after_first_char(testcases[0], 'z') == (testcases[0] + 1));
  assert(cstr_find_after_first_char(testcases[0], 'a') == (testcases[0] + 3));
  assert(cstr_find_after_first_char(testcases[0], 'b') == NULL);
  // assert(cstr_find_after_first_char(NULL, 'b') == NULL);

  assert(cstr_count_occurrences(testcases[0], 'a') == 2);
  assert(cstr_count_occurrences(testcases[0], 'b') == 0);
  assert(cstr_count_occurrences(testcases[0], '\0') == 0);
  assert(cstr_count_occurrences(testcases[0], 'm') == 1);
  // assert(cstr_count_occurrences(NULL, 'm') == 0);

  // assert(cstr_equals(NULL, NULL) == 0);
  // assert(cstr_equals(NULL, "ola") == 0);
  // assert(cstr_equals("ola", NULL) == 0);
  assert(cstr_equals("ana", "ana") == 1);
  assert(cstr_equals("anna", "ana") == 0);
  assert(cstr_equals("ana", "ananab") == 0);

  return EXIT_SUCCESS;
}
