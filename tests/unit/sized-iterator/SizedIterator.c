#include "utils/container/SizedIterator.h"
#include <stdlib.h>
#include <assert.h>
#include <string.h>

struct CallbackData {
	int n;
};

int callback(SizedIterator* s, void* data) {
	struct CallbackData* d = data;
	d->n++;
	return 0;
}

int main(void)
{
	const char* elements[5] = {"a", "b", "c", "d", "e"};
	struct CallbackData* data = malloc(sizeof(struct CallbackData));
	data->n = 0;

	SizedIterator* s = sizedIterator_new();

	assert(sizedIterator_get(s) == NULL);
	assert(sizedIterator_is_over(s) == 1);
	assert(sizedIterator_has_next(s) == 0);

	sizedIterator_restart(s);
	assert(sizedIterator_get(s) == NULL);
	assert(sizedIterator_is_over(s) == 1);
	assert(sizedIterator_has_next(s) == 0);

	sizedIterator_advance(s);
	assert(sizedIterator_get(s) == NULL);
	assert(sizedIterator_is_over(s) == 1);
	assert(sizedIterator_has_next(s) == 0);

	sizedIterator_set(s, (void**) elements, 5);
	assert(strcmp((const char*)sizedIterator_get(s), "a") == 0);
	assert(sizedIterator_is_over(s) == 0);
	assert(sizedIterator_has_next(s) == 1);

	sizedIterator_advance(s);
	assert(strcmp((const char*)sizedIterator_get(s), "b") == 0);
	assert(sizedIterator_is_over(s) == 0);
	assert(sizedIterator_has_next(s) == 1);

	sizedIterator_advance(s);
	sizedIterator_advance(s);
	sizedIterator_advance(s);
	sizedIterator_advance(s);
	assert(sizedIterator_get(s) == NULL);
	assert(sizedIterator_is_over(s) == 1);
	assert(sizedIterator_has_next(s) == 0);

	sizedIterator_restart(s);
	assert(sizedIterator_is_over(s) == 0);

	sizedIterator_loop(s, callback, data);
	assert(data->n == 5);

	s = sizedIterator_destroy(s);
	free(data);
		
	return 0;
}
