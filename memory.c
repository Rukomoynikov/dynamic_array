#include <stddef.h>
#include <stdlib.h>

#include "memory.h"

void* reallocate(void * pointer, size_t new_capacaity) {
    if(new_capacaity == 0) {
      free(pointer);
      return NULL;
    };

    return realloc(pointer, new_capacaity);
}
