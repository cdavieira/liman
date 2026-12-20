/**
 * @author carlos
 */
#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include "utils/bits.h"

int
main(int argc, char *argv[])
{
  char ch = 1 | 2 | 4 | 8 | 32;
  assert(bits_get_char_bit(ch, 0) == 1);
  assert(bits_get_char_bit(ch, 1) == 1);
  assert(bits_get_char_bit(ch, 2) == 1);
  assert(bits_get_char_bit(ch, 3) == 1);
  assert(bits_get_char_bit(ch, 4) == 0);
  assert(bits_get_char_bit(ch, 5) == 1);
  assert(bits_get_char_bit(ch, 6) == 0);
  assert(bits_get_char_bit(ch, 7) == 0);
  assert(bits_get_char_bit(ch, 8) == 0);

  size_t n = 1 | 2 | 4 | 8 | 64 | 256 | 1024 | 4096;
  assert(bits_get_size_bit(n, 0) == 1);
  assert(bits_get_size_bit(n, 1) == 1);
  assert(bits_get_size_bit(n, 2) == 1);
  assert(bits_get_size_bit(n, 3) == 1);
  assert(bits_get_size_bit(n, 4) == 0);
  assert(bits_get_size_bit(n, 5) == 0);
  assert(bits_get_size_bit(n, 6) == 1);
  assert(bits_get_size_bit(n, 7) == 0);
  assert(bits_get_size_bit(n, 8) == 1);
  assert(bits_get_size_bit(n, 9) == 0);
  assert(bits_get_size_bit(n, 10) == 1);
  assert(bits_get_size_bit(n, 11) == 0);
  assert(bits_get_size_bit(n, 12) == 1);
  assert(bits_get_size_bit(n, 31) == 0);
  assert(bits_get_size_bit(n, 32) == 0);
  assert(bits_get_size_bit(n, 64) == 0);

  assert(bits_fromBytes(0) == 0);
  assert(bits_fromBytes(3) == 24);

  assert(bits_toBytes(0) == 0);
  assert(bits_toBytes(4) == 0);
  assert(bits_toBytes(8) == 1);
  assert(bits_toBytes(15) == 1);
  assert(bits_toBytes(16) == 2);
  assert(bits_toBytes(64) == 8);

  assert(bits_padding(0) == 0);
  assert(bits_padding(1) == 7);
  assert(bits_padding(5) == 3);
  assert(bits_padding(8) == 0);
  assert(bits_padding(15) == 1);
  assert(bits_padding(16) == 0);

  assert(bits_get_minimum_amount_of_required_bytes(0) == 0);
  assert(bits_get_minimum_amount_of_required_bytes(1) == 1);
  assert(bits_get_minimum_amount_of_required_bytes(7) == 1);
  assert(bits_get_minimum_amount_of_required_bytes(8) == 1);
  assert(bits_get_minimum_amount_of_required_bytes(9) == 2);
  assert(bits_get_minimum_amount_of_required_bytes(10) == 2);
  assert(bits_get_minimum_amount_of_required_bytes(15) == 2);
  assert(bits_get_minimum_amount_of_required_bytes(17) == 3);

  return EXIT_SUCCESS;
}
