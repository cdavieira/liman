#pragma once

#include "utils/types/common.h"

typedef struct ByteFrequency ByteFrequency;
typedef struct InputBytes InputBytes;

ByteFrequency *byteFreq_from_string(const char *buffer);
ByteFrequency *byteFreq_from_filename(const char *filename);
ByteFrequency *byteFreq_destroy(ByteFrequency *f);

size_t byteFreq_get_total_size_in_bytes(const ByteFrequency *bf);

unsigned byteFreq_get_byte(const ByteFrequency *bf, unsigned ch);
size_t byteFreq_get_count(const ByteFrequency *bf, unsigned ch);
size_t byteFreq_get_set_size(void);
