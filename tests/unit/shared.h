#pragma once

#include "utils/cstr.h"
#include <assert.h>
#include <stddef.h>
#include <stdio.h>

static void *
dummy_free(void *e)
{
  return NULL;
}

static inline int
assert_cstrs(const char *val, const char *expected)
{
  int res = cstr_equals(val, expected);
  if (!res)
  {
    printf("cstr_assert: expected=\"%s\", but got=\"%s\"\n", expected, val);
  }
  return res;
}
